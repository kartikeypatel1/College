#include <bits/stdc++.h>
using namespace std;

int main() {
    int num1,num2,k;
    cin>>num1>>num2>>k;
    string s1;
    cin>>s1;
    string s2;
    cin>>s2;
    string s3;
    string strrr1,strrr2;
    strrr1=s1.substr(num1-k)+s1.substr(0,num1-k);
    strrr2=s2.substr(k)+s2.substr(0,k);
    s3=strrr1+strrr2;
    string newsttt=s3;
    reverse(newsttt.begin(),newsttt.end());
    if(s3==newsttt){
        cout<<s3<<" True";
    }else{
        cout<<s3<<" False";
    }
    
   
}