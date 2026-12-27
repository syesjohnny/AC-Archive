#include <bits/stdc++.h>
using namespace std;
int main() {
    int m,n,x;
    long long sum=0;
    cin>>m>>n;
    vector<int> v(m);
    for(int i=0;i<m;++i){
        cin>>v[i];
    }
    for(int i=0;i<n;++i){
        cin>>x;
        sum+=2*(lower_bound(v.begin(),v.end(),x)-v.begin()+1);
    }
    cout<<sum;
}