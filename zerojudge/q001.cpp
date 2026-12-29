#include <bits/stdc++.h>
using namespace std;
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	long long a;
	while(cin>>a){
		long long counter=0;
		while(a!=4){
			counter++;
			if(a%2){
				a=a*3+1;
			}else{
				a/=2;
			}
		}
		cout<<counter<<"\n";
	}
} 