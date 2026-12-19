#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin>>n;
    vector<pair<int,int>>p(n);
    vector<long long>v(n);
    for(int i=0;i<n;i++){
        cin>>p[i].first>>p[i].second;
        v[i]=max({0,p[i].first,p[i].second});
    }
    sort(v.rbegin(),v.rend());
    long long s=0;
    for(int i=0;i<n;i++){
        s+=v[i];
        cout<<s<<'\n';
    }
}