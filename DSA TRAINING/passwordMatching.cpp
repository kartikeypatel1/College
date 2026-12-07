#include <bits/stdc++.h>
using namespace std;
int main() {
    string pass, cnf;
    cin >> pass >> cnf;
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int m = pass.size();
    for (int k : arr) {
        k %= m;
        if (k > 0) {
            pass = pass.substr(m - k) + pass.substr(0, m - k);
        } else if (k < 0) {
            k = abs(k);
            pass = pass.substr(k) + pass.substr(0, k);
        }
    }
    if (pass == cnf)
        cout << "password accepted";
    else
        cout << "try again";
    return 0;
}