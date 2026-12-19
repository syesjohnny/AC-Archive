#include <bits/stdc++.h>
using namespace std;
int main(){
	float a,b,c;
	cin>>a>>b>>c;
	if((b*(a-1)+c)/a>=60){
		cout<<"PASS";
	}else{
		cout<<"FAIL";
	}
}