#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    vector<int> ar = arr;
    sort(arr.begin(), arr.end());
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (ar[i] != arr[i]) {
            count++;
        }
    }

    cout << count;
    return 0;
}
