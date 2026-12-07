#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cout <<"enter string"; 
    cin >> s;

    int n = s.size();
    bool found = false;
     bool foundi = false;

    for (int i = 0; i < n ; i++) {
        if (s[i] == '&') {
            found = true;
            break;
        }
    }
    for (int i = 0; i < n ; i++) {
        if (s[i] == '#') {
            foundi = true;
            break;
        }
    }

    if (found && foundi &&n % 2 == 0) {
        cout << "YES";
    } else {
        cout << "NO";
    }

    return 0;
}