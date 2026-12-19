#include <bits/stdc++.h>
using namespace std;
bool school(int k,int l){
	if(k<7){
		return false;
	}
	if(k>17){
		return false;
	}
	if(k==7&&l<30){
		return false;
	}
	if(k==17&&l>=0){
		return false;
	}
	return true;
}
int main() {
	int a,b;
	cin>>a>>b;
	if (school(a,b)==true){
		cout<<"At School";
	}
	else{
		cout<<"Off School";
	}
	
} 
