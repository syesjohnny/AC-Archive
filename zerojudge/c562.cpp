#include <bits/stdc++.h>
using namespace std;
int main() {
	string a;	
	while(cin>>a){
		int counter=0;
		for(int i=0;i<a.size();i++){
			if(a[i]=='0'||a[i]=='6'||a[i]=='9')counter+=1;
			if(a[i]=='8')counter+=2;
		}
		cout<<counter<<"\n";
	}
	
}