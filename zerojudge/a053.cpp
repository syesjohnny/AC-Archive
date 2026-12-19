#include <iostream>
#include <cmath>
using namespace std;
int ans,a;

int main() {
	cin>>ans;
	for(int i;i<ans;i++){
		if (i<10){
			a+=6;
		}
		else if (i<20){
			a+=2;
		}
		else{
			a+=1;
		}
	}
	if(ans>=40){
		a=100;
	}
	cout<<a;
}