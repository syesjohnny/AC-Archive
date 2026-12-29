#include <bits/stdc++.h>
using namespace std;
int main() {
	int a,k;	
	cin>>a;
	vector<int> b;
	set<int,greater<int>> c;
	for(int i=0;i<a;i++){
		cin>>k;
		b.push_back(k);
		c.insert(k);
	}
	sort(b.begin(),b.end());
	for(auto x:b){
		cout<<x<<" ";
	}
	cout<<"\n";
	for(auto x:c){
		cout<<x<<" ";
	}
}