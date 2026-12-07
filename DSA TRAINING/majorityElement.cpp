// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     int n;
//     cin >> n;
//     vector<int> arr(n);
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     bool flag=0;
//     for(int i=0;i<n;i++){
//         int freq = count(arr.begin(), arr.end(), arr[i]);
//         if(freq>n/2){
//             cout<<arr[i];
//             flag=1;
//             break;
            
//         }
        
//     }
//     if(flag==0){
//         cout<<"NO majority element";
//     }

// }




#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    sort(arr.begin(), arr.end());
    int maxfreq = 1, currfreq = 1;
    int el = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] == arr[i - 1]) {
            currfreq++;
        } else {
            currfreq = 1;}
        if (currfreq > maxfreq) {
            maxfreq = currfreq;
            el = arr[i];
        }}
    if (maxfreq > n / 2) {
        cout << el;
    } else {
        cout << "No Majority Element";
    }

    return 0;
}