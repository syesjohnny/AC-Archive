#include <bits/stdc++.h>
using namespace std;
int main() {
	ios::sync_with_stdio(false);
    cin.tie(0);
	int n,q;
	cin>>n>>q;
	vector<int> v(n);
	for(int i=0;i<n;i++){
		cin>>v[i];
	}
	int a,b;
	for(int i=0;i<q;i++){
		cin>>a>>b;
		cout<<*max_element(v.begin()+a-1,v.begin()+b)-*min_element(v.begin()+a-1,v.begin()+b)<<"\n";
	}
}
