#include <bits/stdc++.h>
using namespace std;
int main() {
    long long a,b,c;
    while(cin>>a>>b>>c){
    	long long sum=a+b+c;
	    long long ans=round(sqrt(sum*sum-4*a*c));
	    cout<<ans<<"\n";
	}
}
