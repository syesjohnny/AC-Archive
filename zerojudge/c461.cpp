#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,b,c;
    cin>>a>>b>>c;
    bool ba=a,bb=b,f=0;
    if((ba&bb)==c)cout<<"AND\n",f=1;
    if((ba|bb)==c)cout<<"OR\n",f=1;
    if((ba^bb)==c)cout<<"XOR\n",f=1;
    if(!f)cout<<"IMPOSSIBLE\n";
}