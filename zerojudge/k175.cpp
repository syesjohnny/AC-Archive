#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin>>n;
    double pi=acos(-1.0);
    cout<<scientific<<setprecision(2)<<pi-n*sin(pi/n);
}
