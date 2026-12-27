#include <bits/stdc++.h>
using namespace std;

long long sumn(long long n){
    long long sum=0;
    vector<long long> v;

    if(n>1){
        sum=1;
        v.push_back(1);
    }

    for(long long i=2;i*i<=n;++i){
        if(n%i==0){
            sum+=i;
            v.push_back(i);
            if(i!=n/i){
                sum+=n/i;
                v.push_back(n/i);
            }
        }
    }

    sort(v.begin(),v.end());

    for(int i=0;i<v.size();++i){
        if(i!=0) cout<<"+";
        cout<<v[i];
    }
    cout<<"="<<sum<<"\n";

    return sum;
}

int main(){
    long long a,b;
    cin>>a;
    b=sumn(a);
    if(b==a){
        cout<<a<<" is perfect.\n";
    }else if(a==sumn(b)){
        cout<<a<<" and "<<b<<" are friends.\n";
    }else{
        cout<<a<<" has no friends.\n";
    }
}