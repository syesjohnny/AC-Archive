#include <bits/stdc++.h>
using namespace std;
int main() {
    int a,b,s=0;
    cin>>a;
    while(a--){
    	cin>>b;
    	s+=b<=10;
	}
	cout<<s;
}