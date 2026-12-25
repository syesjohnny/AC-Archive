#include <bits/stdc++.h>
using namespace std;
int main() {
	string days[7]={
        "Sunday","Monday","Tuesday","Wednesday", 
        "Thursday","Friday","Saturday"
    };
    
    string s;
    cin>>s;
    for(int i=0;i<7;i++){
        if(s==days[i]){
            cout<<i;
            return 0;
        }
    }
    cout<<"error";
}
