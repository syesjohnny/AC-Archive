#include <bits/stdc++.h>
using namespace std;

int f(int x) {return x/4-x/100+x/400;}
int main() {
    int a,b;
    cin>>a>>b;
    cout<<f(b)-f(a-1);
}
