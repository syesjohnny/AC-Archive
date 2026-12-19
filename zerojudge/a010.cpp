#include <bits/stdc++.h>
using namespace std;
int main() {
	int a,p,d;
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>a;
    d=a;
    for(int i=2;i<d+1;i++){
    	p=0;
    	while(1){
    		if(a%i==0){
    			a/=i;
    			p+=1;
			}else{
				break;
			}
		}
		if(p>0){
			cout<<i;
			if(p>1)cout<<"^"<<p;
			if(a!=1)cout<<" * ";
		}
		
	}
}