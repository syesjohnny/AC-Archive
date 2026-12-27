#include <bits/stdc++.h>
using namespace std;

int main(){
    int t,n,x;
    cin>>t;
    while(t--){
        cin>>n;
        double sum=0;
        for(int i=0;i<n;++i){
            cin>>x;
            sum+=x;
        }
        cout<<fixed<<setprecision(2)<<sum/n<<"\n";
    }
}