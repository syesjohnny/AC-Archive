#include <bits/stdc++.h>
using namespace std;

int main(){
    long long a[3];
    cin>>a[0]>>a[1]>>a[2];

    sort(a,a+3);

    long long lhs=a[0]*a[0]+a[1]*a[1];
    long long rhs=a[2]*a[2];

    if(lhs>rhs)
        cout<<"acute triangle";
    else if(lhs==rhs)
        cout<<"right triangle";
    else
        cout<<"obtuse triangle";
}