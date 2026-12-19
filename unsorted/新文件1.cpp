#include <bits/stdc++.h>
using namespace std;
long long sumn(long long n){
    long long sum=1;
    for(long long i=2;i*i<=n;++i){
        if(n%i==0){
            sum+=i;
            if(i!=n/i){
                sum+=n/i;
            }
        }
    }
    return sum;
}
int main(){
	int a,b;
	while(cin>>a&&a!=0){
		b=sumn(a);
		if(b==a){
			cout<<"="<<a<<"\n";
		}else if(a==sumn(b)){
			cout<<b<<"\n";
		}else{
			cout<<0<<"\n";
		}
	}
} 
