#include <bits/stdc++.h>
using namespace std;
int main() {
	cin.sync_with_stdio(0);
    cin.tie(0);
    int n,neg;
    while(cin>>n){
    	neg=1;
    	if(n<0)neg=-1;
    	string s=to_string(n);
    	reverse(s.begin(),s.end());
    	int result=stoi(s);
    	cout<<result*neg<<"\n";
	}
}