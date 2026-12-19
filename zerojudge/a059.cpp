#include<bits/stdc++.h>
using namespace std;
int main(){
    int T,a,b;
    cin>>T;
    for(int c=1;c<=T;c++){
        cin>>a>>b;
        int s=0;
        for(int i=0;i*i<=b;i++)if(i*i>=a)s+=i*i;
        cout<<"Case "<<c<<": "<<s<<'\n';
    }
}