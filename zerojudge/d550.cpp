#include <bits/stdc++.h>
using namespace std;
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	int a,b,k;
	cin>>a>>b;
	vector<vector<long long>> v(a); 
	for(int i=0;i<a;i++){
		for(int j=0;j<b;j++){
			cin>>k;
			v[i].push_back(k);
		}
	}
	sort(v.begin(),v.end());
	for(int i=0;i<a;i++){
		for(int j=0;j<b;j++){
			cout<<v[i][j]<<" ";
		}
		cout<<"\n";
	}
}