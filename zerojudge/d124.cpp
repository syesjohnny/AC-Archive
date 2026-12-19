#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    while(cin>>s){
        int m=0;
        for(char c:s)m=(m+c-'0')%3;
        cout<<(m==0?"yes\n":"no\n");
    }
}