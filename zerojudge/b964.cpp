#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin>>n;
    vector<int>b(n);
    for(int&x:b)cin>>x;
    sort(b.begin(),b.end());
    int mi=0,mx=0;
    for(int i=0;i<n;i++){
        if(i)cout<<' ';
        cout<<b[i];
        if(b[i]<60)mi=b[i];
        else if(mx==0)mx=b[i];
    }
    cout<<'\n';
    if(mi==0&&b[0]!=0)cout<<"best case\n";
    else cout<<mi<<'\n';
    if(mx==0)cout<<"worst case\n";
    else cout<<mx<<'\n';
}