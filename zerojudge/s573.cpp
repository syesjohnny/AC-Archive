#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    long long n,k,l;
    cin>>l;
    for(long long i=0;i<l;i++){
    	cin>>n;
    	k=0;
    	while(n>0){
    		n&=(n-1);
    		k++;
		}
		if(k%2){
	        cout<<"-\n";
		}else{
        	cout<<"+\n";	
		}
    }
}
