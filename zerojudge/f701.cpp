#include <bits/stdc++.h>
using namespace std;
int main() {
	string a,b,k;
	getline(cin,a);getline(cin,b);
	stringstream ss(a);
	bool first=true;
	while(ss>>k){
		if(!first)cout<<b<<" ";
		first=false;
		cout<<k<<" ";
	}
	
}