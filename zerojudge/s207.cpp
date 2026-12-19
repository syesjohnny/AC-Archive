#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin>>n;
    long long x,mx=LLONG_MIN,mn=LLONG_MAX;
    int pi=1,ni=1;
    for(int i=1;i<=n;i++){
        cin>>x;
        if(x>mx)mx=x,pi=i;
        if(x<mn)mn=x,ni=i;
    }
    cout<<mx<<' '<<pi<<'\n'<<mn<<' '<<ni<<'\n';
}