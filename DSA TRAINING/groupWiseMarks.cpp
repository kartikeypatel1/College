#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n; 
    int m;
    cin >> m;
    int arr[m];
    int i = 0;

    while (i < n) {
        for (int j = 0; j < m; j++) {
            cin >> arr[j];
        }
        int maxval = *max_element(arr, arr + m); 
        int minval=*min_element(arr, arr + m); 
        int total=accumulate(arr,arr+m,0);
        float avg=accumulate(arr,arr+m,0)/m;

        cout << maxval <<" "<<minval<<" "<<total<<" "<<" "<<fixed<<setprecision(1)<<avg<<endl;
        i++;
    }

    return 0;
}