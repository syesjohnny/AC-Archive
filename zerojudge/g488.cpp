#include <bits/stdc++.h>
using namespace std;
int n(int x){
	if(x==1)return 1;
	return n(x-1)+x*x-x+1;
}
int main(){
	int x;
	cin>>x;
	cout<<n(x);
}