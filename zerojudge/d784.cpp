#include <bits/stdc++.h>
using namespace std;

int main(){
    int t,n,x;
    cin>>t;
    while(t--){
        cin>>n;
        int sum=0,ans=INT_MIN;
        for(int i=0;i<n;++i){
            cin>>x;
            sum=max(x,sum+x);
            ans=max(ans,sum);
        }
        cout<<ans<<"\n";
    }
}