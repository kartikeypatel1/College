#include <bits/stdc++.h>
using namespace std;

int main() {
	int n,m;
	cin>>n>>m;
	string s;
	int k=m%n;
	cin>>s;
	string newstr=s.substr(k)+s.substr(0,k);
	string newpt=s.substr(n-k)+s.substr(0,n-k);
	cout<<newstr<<endl;
	cout<<newpt<<endl;

}


