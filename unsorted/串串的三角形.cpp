#include <bits/stdc++.h>

using namespace std;
int main() {
    long long a,b,c;
	cin>>a>>b>>c;
    if(a+b<=c){
        cout << "NULL";
    } 
    else {
        long long lhs=a*a+b*b;
        long long rhs=c*c;
        if (lhs>rhs){
            cout<<"Acute Triangle";
        } 
        else if(lhs==rhs){
            cout<<"Right Triangle";
        } 
        else{
            cout<<"Obtuse Triangle";
        }
    }
}