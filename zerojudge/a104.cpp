#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    while(cin>>n){
        vector<int>b(n);
        for(int i=0;i<n;i++)cin>>b[i];
        sort(b.begin(),b.end());
        for(int i=0;i<n;i++){
            if(i)cout<<' ';
            cout<<b[i];
        }
        cout<<'\n';
    }
}