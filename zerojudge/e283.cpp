#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    while(cin>>n){
        string s;
        s.reserve(n);
        for(int i=0;i<n;i++){
            int d=0,x;
            for(int j=0;j<4;j++){
                cin>>x;
                d+=x<<j;
            }
            if(d==10)s.push_back('A');
            else if(d==14)s.push_back('B');
            else if(d==4)s.push_back('C');
            else if(d==11)s.push_back('D');
            else if(d==1)s.push_back('E');
            else s.push_back('F');
        }
        cout<<s<<'\n';
    }
}