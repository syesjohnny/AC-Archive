#include <bits/stdc++.h>
using namespace std; 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int n,d;
	int t[501],w[501],a[501],b[501];
	int dp[501];
	bool ran[501];
	
    cin>>n>>d;
    for(int i=1;i<=n;i++)
        cin>>t[i]>>w[i]>>a[i]>>b[i];
        
    int ans=0;
    for(int s=1;s<=n;s++){
        fill(dp,dp+d+1,0);
        fill(ran,ran+n+1,false);
        int u=s,budget=d;
        while(budget>0&&!ran[u]){
            ran[u]=true;
            for(int j=budget;j>=a[u];j--)
                dp[j]=max(dp[j],dp[j-a[u]]+b[u]);
            ans=max(ans,dp[budget]);
            budget-=w[u];
            u=t[u];
        }
    }
    cout<<ans;
}