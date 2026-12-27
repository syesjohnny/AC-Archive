#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    while(getline(cin,s)){
        stringstream ss(s);
        int n;
        char c;
        double x,sum=0;
        while(ss>>n>>c>>x){
            if(n%2==1)
                sum+=x;
            else
                sum-=x;
        }
        cout<<sum<<"\n";
    }
}