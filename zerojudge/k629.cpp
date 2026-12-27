#include <bits/stdc++.h>
using namespace std;

int main(){
    int a,x=0;
    cin>>a;
    string b;
    while(a--){
    	cin>>b;
    	if(b=="X++"||b=="++X"){
    		x++;
		}else{
			x--;
		}
	}
	cout<<x;
}