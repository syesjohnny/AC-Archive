#include <bits/stdc++.h>
using namespace std;
int main() {
    string a,b,name;
    getline(cin,a);getline(cin,b);
    stringstream p(a);
    while(p>>name){
    	cout<<b<<", "<<name<<"\n";
	}
}
