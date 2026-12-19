#include <bits/stdc++.h>
using namespace std;
int main(){
	int a,b,k;
	string ans,in;
	cin>>ans;
	cin>>k;
	for(int i=0;i<k;i++){
		cin>>in;
		a=0,b=0;
	    for(int j=0;j<4;j++){
	        if(in[j]==ans[j]){
	            a++;
	        }else if(ans.find(in[j])!=string::npos) {
	            b++;
	        }
	    }
	    cout<<a<<"A"<<b<<"B\n";
	} 
} 
