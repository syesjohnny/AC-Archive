#include <bits/stdc++.h>
using namespace std;
int main(){
	string a;
	while(cin>>a){
		string b="";
		for(int i=0,len=a.size();i<len-1;i++){
			b+=to_string(abs(a[i]-a[i+1]));
		}
		cout<<b<<"\n";
	}
} 
