#include <bits/stdc++.h>
using namespace std;
int main() {
	int a;
	cin>>a;
	vector<int> v(a);
	for(int i=0;i<a;i++){
		cin>>v[i];
	}
	for(int i=a;i>0;i--){
		cout<<v[i-1]<<" ";
	}
}
