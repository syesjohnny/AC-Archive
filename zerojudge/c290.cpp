#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    string s;
    cin>>s;
    int b=0,c=0;
    for(int i=0;i<(int)s.size();i++){
        if(i%2==0)b+=s[i]-'0';
        else c+=s[i]-'0';
    }
    cout<<abs(b-c);
}