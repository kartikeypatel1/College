#include<bits/stdc++.h>
using namespace std;
int main(){
string s;getline(cin,s);
int len=0,i=s.size()-1;
while(i>=0&&(s[i]==' '||s[i]=='*'||s[i]=='#'||s[i]=='&'))i--;
while(i>=0&&s[i]!=' '&&s[i]!='*'&&s[i]!='#'&&s[i]!='&'){len++;i--;}
cout<<len<<endl;
return 0;
}
