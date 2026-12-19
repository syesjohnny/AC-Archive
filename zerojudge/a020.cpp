#include<bits/stdc++.h>
using namespace std;

int main(){
    string id;
    cin>>id;
    int code[26]={10,11,12,13,14,15,16,17,34,18,19,20,21,22,35,23,24,25,26,27,28,29,32,30,31,33};
    int n=code[id[0]-'A'];
    int sum=n/10+n%10*9+(id[9]-'0');
    for(int i=1;i<9;i++){
        sum+=(id[i]-'0')*(9-i);
    }
    cout<<(sum%10==0?"real":"fake");
}