#include <bits/stdc++.h> 
using namespace std;
int main() {
    int a,b;
    cin>>a>>b;
    if(a%2!=0){
    	a+=1;
	}
	if(b%2!=0){
		b-=1;
	}
	cout<<(b-a)/2+1;
}
