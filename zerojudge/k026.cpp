#include <bits/stdc++.h>
using namespace std;
int main() {
    int a,b;
    cin>>a;
    int in[a];
    for(int i;i<a;i++){
    	cin>>b;
    	in[i]=b;
	}
	sort(in,in+a);
	if(a%2){
		cout<<in[a/2];
	}else{
		cout<<float(in[a/2]+in[a/2-1])/2;
	}
}