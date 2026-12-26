#include<bits/stdc++.h>
using namespace std;
int main(){
    long long n,m,s,k=0;
    ios::sync_with_stdio(0);
    cin.tie(0);
    while(cin>>n>>m){
	    vector<long long> a(n+1);
	    a[0]=0;
	    s=0;
		for(int i=0;i<n;i++){
			cin>>k;
			s+=k;
			a[i+1]=s;
		}
		long long o,p;
		for(int i=0;i<m;i++){
			cin>>o>>p;
			cout<<a[p]-a[o-1]<<"\n";
		}
	}
}