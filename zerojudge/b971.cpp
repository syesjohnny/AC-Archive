#include <bits/stdc++.h>
using namespace std;
int main() {
    long long a,b,c;
    cin>>a>>b>>c;
    if(c>0){
    	for(long long i=a;i<=b;i+=c){
    		cout<<i<<" ";
		}
	}else{
		for(long long i=a;i>=b;i+=c){
    		cout<<i<<" ";
		}
	}

}
