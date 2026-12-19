#include<bits/stdc++.h>
using namespace std;
int main(){
    long long k;
    vector<string>z={"鼠","牛","虎","兔","龍","蛇","馬","羊","猴","雞","狗","豬"};
    while(cin>>k){
        k=k>0?(k-1)%12:((k%12)+12)%12;
        cout<<z[k]<<'\n';
    }
}