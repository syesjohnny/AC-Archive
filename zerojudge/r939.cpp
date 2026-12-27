#include <bits/stdc++.h>
using namespace std;
int main() {
    int k,a,b,sa=0,sb=0;
    cin>>k;
    while(k--){
    	cin>>a>>b;
    	if(a==b){
	    		if(a==2) sa-=2,sb-=2;
		}else if((a<b)^(a+b==5)){
			sa+=1+(a==2);
			sb-=1+(b==2);
		}else{
			sa-=1+(a==2);
			sb+=1+(b==2);
		}
	}
	cout<<sa<<" "<<sb;
}