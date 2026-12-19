#include<bits/stdc++.h>
using namespace std;
int main(){
    int t,a;
    long long b,c;
    cin>>t;
    while(t--){
        cin>>a>>b>>c;
        cout<<(a==1?b+c:a==2?b-c:a==3?b*c:b/c)<<'\n';
    }
}