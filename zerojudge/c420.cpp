#include<bits/stdc++.h>
using namespace std;
int main(){
    int a;
    cin>>a;
    for(int i;i<a;i++){
    	for(int j=0;j<a-i-1;j++){
    		cout<<"_";
		}
		for(int j=0;j<=i*2;j++){
			cout<<"*";
		}
		for(int j=0;j<a-i-1;j++){
    		cout<<"_";
		}
		cout<<"\n"; 
	}
}