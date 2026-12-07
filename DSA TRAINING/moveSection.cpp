#include <bits/stdc++.h>
using namespace std;
int main() {
    string s;
    cin >> s;
    string ans1, ans2;
    int n = s.size();
    for (int i = 0; i < n; i++) {
        int p = i + 1;
        if (p % 4 == 0 || p % 6 == 0) {
            ans1 += s[i];
        } else {
            ans2 += s[i];
        }
    }
    cout << ans2 + ans1;
    return 0;
}