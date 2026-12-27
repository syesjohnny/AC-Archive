#include <bits/stdc++.h>
using namespace std;

int main(){
    int a[3];
    cin>>a[0]>>a[1]>>a[2];
    sort(a,a+3);
    cout<<a[0]<<" "<<a[1]<<" "<<a[2]<<"\n";
    int lhs=a[0]*a[0]+a[1]*a[1];
    int rhs=a[2]*a[2];
    if(a[0]+a[1]<=a[2])
        cout<<"No";
    else if(lhs<rhs)
        cout<<"Obtuse";
    else if(lhs==rhs)
        cout<<"Right";
    else
        cout<<"Acute";
}