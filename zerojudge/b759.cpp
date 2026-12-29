#include <bits/stdc++.h>
using namespace std;
int main() {
	string a;
	cin>>a;
	int len=a.size();
	for(int i=0;i<len;i++){
		for(int j=0;j<len;j++){
			cout<<a[(i+j)%len];
		}
		cout<<"\n";
	}
}