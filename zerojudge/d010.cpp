#include <bits/stdc++.h>
using namespace std;
int main(){
	int a,k;
	while(cin>>a){
		k=0;
		for(int i=1;i<a;i++){
	      if(a%i==0){
	        k+=i;
	      }
	    }
	    if(a<k){
	    	cout<<"盈數\n";
		}else if(a>k){
			cout<<"虧數\n";
		}else{
			cout<<"完全數\n";
		}
	}
}