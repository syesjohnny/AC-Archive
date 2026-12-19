#include <bits/stdc++.h> 
using namespace std;
int main() {
    int a,b,c;
    int s=0;
    for(int i=0;i<5;i++){
    	cin>>a>>b>>c;
    	if(a+b+c>2*max({a,b,c})){
    		s+=1;
		}
	}
	cout<<s;
}
