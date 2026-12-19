#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);cin.tie(0);
    long long a1,b1,c1,a2,b2,c2,n;
    cin>>a1>>b1>>c1>>a2>>b2>>c2>>n;
    long long mx=-6767;
    for(long long i=0;i<=n;i++){
        long long j=n-i;
        long long y1=a1*i*i+b1*i+c1;
        long long y2=a2*j*j+b2*j+c2;
        mx=max(mx,y1+y2);
    }
    cout<<mx<<'\n';
}