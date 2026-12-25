#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n;
    string s[n];
    for(int i=0;i<n;i++)cin>>s[i];
    cin>>m;
    for(int i=m;i<n;i++)cout<<s[i]<<' ';
    for(int i=0;i<m-1;i++)cout<<s[i]<<' ';
    cout<<s[m-1];
}