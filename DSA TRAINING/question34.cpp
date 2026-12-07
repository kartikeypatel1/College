#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    string s;
    cin>>s;
    string newst=s;
  
    reverse(s.begin(),s.end());
    if(newst==s){
        cout<<"TRUE";
    }else{
        cout<<"FALSE";
    }
}