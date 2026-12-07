#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <map>
#include <stack>
#include <cctype>
using namespace std;

map<string, int> variables;

int evaluate_operand(const string& operand) {
    if (!operand.empty() && (isdigit(operand[0]) || (operand.size() > 1 && operand[0] == '-'))) {
        return stoi(operand);
    }
    return variables[operand];
}

bool evaluate_condition(const string& op1_str, const string& comp, const string& op2_str) {
    int op1 = evaluate_operand(op1_str);
    int op2 = evaluate_operand(op2_str);
    if (comp == "==") return op1 == op2;
    if (comp == "!=") return op1 != op2;
    if (comp == "<")  return op1 < op2;
    if (comp == ">")  return op1 > op2;
    return false;
}

int find_matching_end(int start_line, const vector<string>& code_lines) {
    int balance = 1;
    for (int i = start_line + 1; i < (int)code_lines.size(); ++i) {
        stringstream ss(code_lines[i]);
        string token;
        ss >> token;
        if (token == "for" || token == "if") {
            balance++;
        } else if (token == "end") {
            balance--;
        }
        if (balance == 0) {
            return i;
        }
    }
    return -1;
}

int find_matching_no_or_end(int if_line, const vector<string>& code_lines) {
    int balance = 1;
    for (int i = if_line + 1; i < (int)code_lines.size(); ++i) {
        stringstream ss(code_lines[i]);
        string token;
        ss >> token;
        if (token == "for" || token == "if") {
            balance++;
        } else if (token == "end") {
            balance--;
            if (balance == 0) {
                return i;
            }
        } else if (token == "No" && balance == 1) {
            return i;
        }
    }
    return -1;
}

struct FlowState {
    string type;
    string iter_name;
    int end_val;
    int start_line;
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string line;
    vector<string> all_lines;

    while (getline(cin, line)) {
        if (!line.empty()) {
            all_lines.push_back(line);
        }
    }

    if (all_lines.size() < 2) return 0; // safety check

    string value_line = all_lines.back();
    all_lines.pop_back();
    string variable_line = all_lines.back();
    all_lines.pop_back();
    vector<string> code_lines = all_lines;

    stringstream var_ss(variable_line);
    stringstream val_ss(value_line);
    string var_name;
    int var_value;
    while (var_ss >> var_name) {
        val_ss >> var_value;
        variables[var_name] = var_value;
    }

    int pc = 0;
    stack<FlowState> flow_stack;

    while (pc < (int)code_lines.size()) {
        stringstream ss(code_lines[pc]);
        string token;
        ss >> token;

        if (token == "for") {
            string iter, start_str, end_str;
            ss >> iter >> start_str >> end_str;
            int start_val = evaluate_operand(start_str);
            int end_val = evaluate_operand(end_str);
            variables[iter] = start_val;
            if (start_val <= end_val) {
                flow_stack.push({"FOR", iter, end_val, pc});
                pc++;
            } else {
                pc = find_matching_end(pc, code_lines) + 1;
            }
        } 
        else if (token == "if") {
            string op1, comp, op2;
            ss >> op1 >> comp >> op2;
            flow_stack.push({"IF", "", 0, pc});
            if (evaluate_condition(op1, comp, op2)) {
                pc++;
            } else {
                pc = find_matching_no_or_end(pc, code_lines) + 1;
            }
        } 
        else if (token == "Yes") {
            pc++;
        } 
        else if (token == "No") {
            int if_line = flow_stack.top().start_line;
            pc = find_matching_end(if_line, code_lines) + 1;
        } 
        else if (token == "end") {
            if (flow_stack.empty()) {
                pc++;
                continue;
            }
            FlowState state = flow_stack.top();
            if (state.type == "FOR") {
                variables[state.iter_name]++;
                if (variables[state.iter_name] <= state.end_val) {
                    pc = state.start_line + 1;
                } else {
                    flow_stack.pop();
                    pc++;
                }
            } else {
                flow_stack.pop();
                pc++;
            }
        } 
        else if (token == "print") {
            string val_str;
            ss >> val_str;
            cout << evaluate_operand(val_str) << "\n";
            pc++;
        } 
        else {
            pc++;
        }
    }

    return 0;
}
