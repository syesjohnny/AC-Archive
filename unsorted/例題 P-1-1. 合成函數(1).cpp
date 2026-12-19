#include <bits/stdc++.h>
using namespace std;
int eval(){
	string a;
	int x,y;
	cin>>a;
	if(a=="f"){
		x=eval();
		return 2*x-1;
	}else if(a=="g"){
		x=eval();
		y=eval();
		return x+2*y-3;
	}else{
		return stoi(a);
	}
}
int main(){
	cout<<eval();
} 
