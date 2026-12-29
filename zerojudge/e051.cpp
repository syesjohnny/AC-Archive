#include <bits/stdc++.h>
using namespace std;
int main() {
	string a;
	cin>>a;
	cout<<a[0];
	for(int i=0;i<a.size()-2;i++)cout<<"_";
	cout<<a[a.size()-1];
}