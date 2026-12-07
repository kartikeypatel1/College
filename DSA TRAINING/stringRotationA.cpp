#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    vector<string> s(n);
    for(int i=0;i<n;i++){
        cin>>s[i];
    }
    for(int i=0;i<n;i++){
        if(arr[i]<0){
            int k=abs(arr[i]);
            int len=s[i].size();
            int turn=k%len;
            cout<<s[i].substr(turn)+s[i].substr(0,turn)<<endl;
            
        }
        else{
            int len=s[i].size();
            int newturn=arr[i]%len;
            cout<<s[i].substr(len-newturn)+s[i].substr(0,len-newturn)<<endl;
        }
    }
	

}
