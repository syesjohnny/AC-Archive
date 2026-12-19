#include <bits/stdc++.h>
using namespace std;
int main(){
	int k,l,m;
	while(cin>>k>>l&&k+l!=0){
		string a,b,final="";
		for(int i=0;i<k;i++){
			cin>>b;
			a+=b;
		}
		for(int i=0;i<l;i++){
			cin>>m;
			final+=a[m-1];
		}
		cout<<final<<"\n";
	}
} 
