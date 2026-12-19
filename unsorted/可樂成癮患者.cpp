#include <bits/stdc++.h>
using namespace std;
int main(){
    int a,b,last,sum;
    cin>>a>>b;
    sum=a+b;
    sum+=b/3;
    a+=b/3;
    while(a>=5){
	    last=a/5;
	    sum+=last;
	    a=(a%5)+last;
    }
    cout<<sum;
}
