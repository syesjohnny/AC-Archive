#include<bits/stdc++.h>
using namespace std;
int main(){
    long long a,b;
    while(cin>>a>>b){
        long long c=a,s=0;
        do{s+=a++;}while(s<=b);
        cout<<a-c<<'\n';
    }
}