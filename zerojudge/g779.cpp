#include <bits/stdc++.h>
using namespace std;
int main() {
	int a,b;
    cin>>a>>b;
    if(a%b){
    	while(a>0){
    		if(a%10==b){
    			cout<<"YES";
    			return 0;
			}
			a/=10;
		}
    	cout<<"NO";
	}else{
		cout<<"YES";
	}
}
