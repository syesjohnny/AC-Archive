#include<bits/stdc++.h>
using namespace std;
int main(){
    string a,b;
    cin>>a>>b;
    cout<<"|"<<a;
    for(int i=0,n=a.size();i<10-n;i++) cout<<" ";
    cout<<"|";
    for(int i=0,n=b.size();i<10-n;i++) cout<<" ";
    cout<<b<<"|";
}