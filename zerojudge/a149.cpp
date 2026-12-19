#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        long long p=1;
        for(char c:s)p*=c-'0';
        cout<<p<<'\n';
    }
}