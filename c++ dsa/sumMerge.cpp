#include <bits/stdc++.h>

using namespace std;

int main() {
    // your code goes here
    int n;
    cin>>n;
    vector<int>v1(n);
    vector<int>v2(n);
    vector<int>answer;
    for(int i = 0;i<n;i++){
        cin>>v1[i];
    }
    for(int i = 0;i<n;i++){
        cin>>v2[i];
    }
    int i = 0;
    int j = 0;
    for(int i = 0;i<n;i++){
        answer.push_back(v1[i]);
    }
    for(int i = 0;i<n;i++){
        answer.push_back(v2[i]);
    }
    sort(answer.begin(),answer.end());
    int m = answer.size();
    cout<<answer[m/2]+answer[(m/2)-1];
}