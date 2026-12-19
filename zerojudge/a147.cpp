#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    while(cin>>n){
        bool f=0;
        for(int i=1;i<n;i++){
            if(i%7!=0){
                if(f)cout<<' ';
                cout<<i;
                f=1;
            }
        }
        cout<<'\n';
    }
}