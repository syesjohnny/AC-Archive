#include <bits/stdc++.h>
using namespace std;
int eval(){
	string a;
	int x,y,z;
	cin>>a;
	if(a=="f"){
		x=eval();
		return 2*x-3;
	}else if(a=="g"){
		x=eval();
		y=eval();
		return 2*x+y-7;
	}else if(a=="h"){
		x=eval();
		y=eval();
		z=eval();
		return 3*x-2*y+z;
	}else{
		return stoi(a);
	}
}
int main(){
	cout<<eval();
} 
