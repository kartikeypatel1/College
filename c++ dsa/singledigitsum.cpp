#include<iostream>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    int sum=0;
    while(n){
        sum+=n%10;
        n=n/10;
    }
    int t=sum*k;
   if(t==0){
    cout<<0;
   }else if(t%9==0){
    cout<<9;
    }else{
        cout<<t%9;
    }
}