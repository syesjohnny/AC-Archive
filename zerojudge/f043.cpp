#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,b;
    cin>>a>>b;
    if(a==b)b-=3;
	if(a-b>b){
		cout<<b<<"+"<<a-b<<"="<<a;
	}else{
		cout<<a-b<<"+"<<b<<"="<<a;
	}
    
}