#include <bits/stdc++.h>
using namespace std;
int main() {
	int a[10],b,c=0;
	for(int i=0;i<10;i++)cin>>a[i];
	cin>>b;
	for(int i=0;i<10;i++){
		if(a[i]<=b+30)c++;
	}
	cout<<c;
}