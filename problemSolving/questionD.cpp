#include <iostream>
#include <string>
#include <vector>
#include <map>
#include <algorithm>
#include <cmath>
#include <limits>

using namespace std;

map<vector<string>, char> digit_map;

void initialize_digit_map() {
    digit_map[{" _ ", "| |", "|_|"}] = '0';
    digit_map[{"   ", "  |", "  |"}] = '1';
    digit_map[{" _ ", " _|", "|_ "}] = '2';
    digit_map[{" _ ", " _|", " _|"}] = '3';
    digit_map[{"   ", "|_|", "  |"}] = '4';
    digit_map[{" _ ", "|_ ", " _|"}] = '5';
    digit_map[{" _ ", "|_ ", "|_|"}] = '6';
    digit_map[{" _ ", "  |", "  |"}] = '7';
    digit_map[{" _ ", "|_|", "|_|"}] = '8';
    digit_map[{" _ ", "|_|", " _|"}] = '9';
}

string parse_original_number(const vector<string>& lines) {
    string number_str = "";
    int num_digits = lines[0].length() / 3;
    for (int i = 0; i < num_digits; ++i) {
        vector<string> digit_ascii;
        digit_ascii.push_back(lines[0].substr(i * 3, 3));
        digit_ascii.push_back(lines[1].substr(i * 3, 3));
        digit_ascii.push_back(lines[2].substr(i * 3, 3));

        if (digit_map.count(digit_ascii)) {
            number_str += digit_map[digit_ascii];
        } else {
            number_str += '?';
        }
    }
    return number_str;
}

string get_modified_number(string num_str, int K) {
    int toggles_done = 0;
    for (int i = 0; i < (int)num_str.length(); ++i) {
        if (toggles_done == K) break;
        char c = num_str[i];
        if (c == '8') {
            num_str[i] = '7';
            toggles_done++;
        } else if (c == '7') {
            num_str[i] = '1';
            toggles_done++;
        } else if (c == '4') {
            num_str[i] = '0';
            toggles_done++;
        }
    }
    return num_str;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    initialize_digit_map();

    vector<string> input_lines(3);
    getline(cin, input_lines[0]);
    getline(cin, input_lines[1]);
    getline(cin, input_lines[2]);

    int K;
    cin >> K;

    string original_str = parse_original_number(input_lines);
    long long original_num = stoll(original_str);

    string modified_str = get_modified_number(original_str, K);

    // Find next lexicographical permutation
    string next_anagram_str = modified_str;
    int i = next_anagram_str.length() - 2;
    while (i >= 0 && next_anagram_str[i] >= next_anagram_str[i + 1]) {
        i--;
    }
    if (i >= 0) {
        int j = next_anagram_str.length() - 1;
        while (next_anagram_str[j] <= next_anagram_str[i]) {
            j--;
        }
        swap(next_anagram_str[i], next_anagram_str[j]);
        reverse(next_anagram_str.begin() + i + 1, next_anagram_str.end());
    } else {
        reverse(next_anagram_str.begin(), next_anagram_str.end());
    }

    long long next_anagram_num = stoll(next_anagram_str);
    cout << abs(original_num - next_anagram_num) << "\n";

    return 0;
}
