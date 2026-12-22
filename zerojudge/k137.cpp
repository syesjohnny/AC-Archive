#include <bits/stdc++.h>
using namespace std;
int main() {
    long long a,b,k;
    cin>>a>>b;
    k=1;
    for(int i;i<b;i++){
    	k*=a;
	}
    cout<<a<<"^"<<b<<" = "<<k;
}