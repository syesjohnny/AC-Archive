#include <bits/stdc++.h>
using namespace std;
int main() {
    int id;
    cin>>id;
    bool prime=true;
    for (int i=2;i*i<=id;i++){
        if (id%i==0){
            prime=false;
            break;
        }
    }
    cout<<(prime?"yes":"no");
}