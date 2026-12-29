#include <bits/stdc++.h>
using namespace std;

int main(){
	ios::sync_with_stdio(0);
    cin.tie(0);
    long long d[10000];
    d[1]=1;d[2]=2;
    for(int i=3;i<=10000;i++){
    	d[i]=(d[i-1]+d[i-2])%1000000007;
	}
	int k;
    while(cin>>k){
    	cout<<d[k]<<"\n";
	}
    
}