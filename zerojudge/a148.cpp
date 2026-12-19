#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    while(cin>>n){
        int x,s=0;
        for(int i=0;i<n;i++){cin>>x;s+=x;}
        cout<<(s<=59*n?"yes\n":"no\n");
    }
}