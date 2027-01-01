#include<bits/stdc++.h>
using namespace std;

int main() {
    int a;
    
    while(cin>>a){
        vector<int> v(a);
        for(int i=0;i<a;i++){
            cin>>v[i];
        }
        for(int i=0;i<a;i++){
            for(auto x:v){
                cout<<x<<" ";
            }
            cout<<"\n";
            reverse(v.begin(),v.end());
            v.pop_back();
        }
    }
}