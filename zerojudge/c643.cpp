#include<bits/stdc++.h>
using namespace std;
int main(){
    long long a,b,j;
    cin>>j;
    while(j--){
    	cin>>a;
    	b=1;
    	while(a--){
    		b*=5;
		}
		cout<<b*3;
	}
}
