#include <bits/stdc++.h>
using namespace std;

int main() {
   int n;
   cin>>n;
   int k;
   cin>>k;
   string s;
   cin>>s;
   string ans="";
   for(int i=0;i<s.size();i+=k){
       string curr=s.substr(i,k);
       if((i/k)%2==1){
           reverse(curr.begin(),curr.end());
       }
       ans+=curr;
       
   }
   cout<<ans;
   
}