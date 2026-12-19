#include<bits/stdc++.h>
using namespace std;
int a,b,k,d;

int main(){
	cin>>a>>b;
	for(int i=a;i<=b;i++){
		k=0;
		string s=to_string(i);
		int len=s.length();
		for(int j=0;j<len;j++){
			int digit=s[j]-'0';
			int p=1;
			for(int t=0;t<len;t++)p*=digit;
			k+=p;
		}
		if(k==i){
			cout<<k<<" ";
			d+=1;
		}
	}
	if(d==0){
		cout<<"none";
	}
}