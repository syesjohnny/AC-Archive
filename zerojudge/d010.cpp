#include <bits/stdc++.h>
using namespace std;
int main(){
	int a,k=0;
    cin>>a;
	for(int i=1;i<a;i++){
      if(a%i==0){
        k+=i;
      }
    }
    if(a<k){
    	cout<<"盈數";
	}else if(a>k){
		cout<<"虧數";
	}else{
		cout<<"完全數";
	}
}