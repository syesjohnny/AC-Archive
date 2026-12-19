#include <bits/stdc++.h> 
using namespace std;
int main() {
    double a,b,c;
    cin>>a>>b>>c;
    double s=(a+b+c)/2;
    cout<<(long long)(s*(s-a)*(s-b)*(s-c));
}
