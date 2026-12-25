#include <bits/stdc++.h>
using namespace std;
int main() {
	string a;
	vector<string> v;
	while(cin>>a){
		v.push_back(a);
	}
	for(int i=0,len=v.size();i<len;i++){
		cout<<v[i]<<" ";
	}
}
