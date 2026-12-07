#include <bits/stdc++.h>
using namespace std;

int main() {
	int n;
	cin>>n;
	int arr[n];
	for(int i=0;i<n;i++){
	    cin>>arr[i];
	}
	 int st=0;
        for(int i=0;i<n;i++){
            if(arr[i]!=0){
            swap(arr[st],arr[i]);
            st++;}
        }
        for(int i=0;i<n;i++){
            cout<<arr[i]<<" ";
        }

}