#include<bits/stdc++.h>
using namespace std;
int main(){
    long long a,b;
    cin>>a>>b;
    long long c=a;
    while(a<=b){
        cout<<a<<'\n';
        a*=c;
    }
}