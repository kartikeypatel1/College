#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int num1,num2;
    cin>>num1>>num2;
    for(int i=num1+1;i<num2;i++){
        int sum=0;
        int temp=i;
        int n=0;
        while(temp){
            n++;
            temp=temp/10;
        }
        temp=i;
        while(temp){
            int r=temp%10;
            sum=sum+pow(r,n);
            temp=temp/10;
        }
        if(sum==i){
            cout<<i<<" ";
        }
    }
}