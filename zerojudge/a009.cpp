#include <bits/stdc++.h>
using namespace std;
int main() {
	string str;
    ios::sync_with_stdio(0);
    cin.tie(0);
    getline(cin,str);
    for(int i=0;i<str.size();i++){
    	cout<<char(str[i]-7);
	}
}