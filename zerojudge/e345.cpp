#include <bits/stdc++.h>
using namespace std;
int main() {
	int a;
	while(cin>>a){
		cout<<a%9+9*(a%9==0)*(a!=0)<<"\n";
	}
}