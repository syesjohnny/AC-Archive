#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    long long k;
    cin>>n>>k;
    vector<long long> a(n+1),dp(n+2,0);
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=n;i>=1;i--){
        dp[i]=dp[i+1];
        for(long long m=1,f=k;i+f<=n;m++,f*=m){
            dp[i]=max(dp[i],m*a[i]+dp[i+f+1]);
        }
    }
    cout<<dp[1];
}