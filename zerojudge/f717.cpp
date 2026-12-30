#include <bits/stdc++.h>
using namespace std;
int main() {
	long long a,s=0,c=0;
	while(cin>>a){
		s+=a;
		c++;
	}
	cout<<s%c+c*(s%c==0);
}