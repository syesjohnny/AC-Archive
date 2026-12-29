#include <bits/stdc++.h>
using namespace std;

int main(){
	for(int i=1;i<=100;i++){
		int n=2*i*i+i;
		for(int j=1;j<i+2;j++,n++){
			cout<<n<<"^2 ";
			if(j!=i+1){
				cout<<"+ ";
			}
		}
		cout<<"= ";
		for(int j=1;j<i+1;j++,n++){
			cout<<n<<"^2 ";
			if(j!=i){
				cout<<"+ ";
			}
		}
		cout<<"\n";
	}
    
}