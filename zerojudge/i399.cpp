#include <bits/stdc++.h>
using namespace std;
int main() {
	set<int> s;
	int a=3,b;
	while(a--){
		cin>>b;
		s.insert(b);
	}
	cout<<4-s.size()<<" ";
	for(auto i=s.rbegin();i!=s.rend();++i) {
        cout<<*i<<" ";
    }
}
