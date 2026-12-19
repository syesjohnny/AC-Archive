#include <bits/stdc++.h>
using namespace std;
int main() {
	int a,b,c,d;
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>a>>b>>c;
    d=b*b-4*a*c;
    if(d>0){
    	cout<<"Two different roots x1="<<(sqrt(d)-b)/(2*a)<<" , x2="<<(-sqrt(d)-b)/(2*a);
	}else if(d==0){
		cout<<"Two same roots x="<<(sqrt(d)-b)/(2*a);
	}else{
		cout<<"No real root";
	}
    return 0;
}