#include <bits/stdc++.h> 
using namespace std;
int main() {
    int a,b;
    string n;
	while(cin>>a>>n>>b){
	    if(n=="+"){
	    	cout<<a+b;
		}else if(n=="-"){
			cout<<a-b;
		}else if(n=="*"){
			cout<<a*b;
		}else{
			cout<<a/b;
		}
		cout<<"\n";
	}
}
