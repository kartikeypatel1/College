#include<iostream>
using namespace std;
int main(){
    int n;
    int fact=1;
    cout<<"Enter the number:";
    cin>>n;
    if(n==0){
        cout<<"1";
    }
    else{
        for(int i=1;i<=n;i++){
            int fact=1;
            for(int j=1;j<=i;j++){
                fact*=j;
            }
            cout<<fact<< " "<<endl;
        }
    }
}