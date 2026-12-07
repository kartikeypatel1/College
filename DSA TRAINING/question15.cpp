// #include <iostream>
// #include <vector>
// using namespace std;
// int main() {
//     int n, k;
//     cin >> n >> k;   
//     vector<int> arr;
//     int x;
//     for (int i = 0; i < n; i++) {
//         cin >> x;
//         arr.push_back(x);   
//     }
//     for (int i = 0; i < n; i += 2*k) {
//         for (int j = 0; j < k; j++) {
//             swap(arr[i + j], arr[i + k + j]);
//         }
//     }
//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
//     return 0;
// }
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int count = 0;
	int n;
	int diff;
	cin>>n>>diff;
	int arr[n];
	for(int i=0;i<n;i++){
	    cin>>arr[i];
	}
	for(int i=0;i<n-diff;i++){
	    swap(arr[i],arr[i+diff]);
	    count++;
	    if(count==diff){
	        i+=diff;
	    }
	}
	for(int i=0;i<n;i++){
	    cout<<arr[i]<<" ";
	}

}