#include <bits/stdc++.h>
using namespace std;
int main() {
	ios::sync_with_stdio(0);cin.tie(0);
	int a;
	while(cin>>a){
		if(a==1)cout<<"0";
		while(a--){
			int k;
			cin>>k;
			if(a!=0)cout<<a*k<<" ";
		}
		cout<<"\n";
	}
}