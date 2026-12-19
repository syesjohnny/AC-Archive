#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n,m;
    cin>>n>>m;
    vector<int>t(n);
    int s=0;
    for(int i=0;i<n;i++){
        int mx=0,x;
        for(int j=0;j<m;j++){cin>>x;if(x>mx)mx=x;}
        t[i]=mx;
        s+=mx;
    }
    cout<<s<<'\n';
    bool f=0;
    for(int x:t)if(s%x==0){cout<<(f?" ":"")<<x;f=1;}
    cout<<(f?"":"-1");
}