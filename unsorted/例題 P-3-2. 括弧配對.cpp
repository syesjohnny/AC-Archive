#include <bits/stdc++.h> 
using namespace std;
bool check(string key){
	stack<char> s;
	for(auto t:key){
		if(t=='('||t=='{'||t=='['){
			s.push(t);
		}else if(((s.top()=='(')&&t==')')||
				 ((s.top()=='{')&&t=='}')||
				 ((s.top()=='[')&&t==']')){
			if (s.empty()) return false;
			s.pop();
		}else{
			return false;
		}
	}
	return s.empty();
}
int main() {
    int n;
    string line;
    while (cin>>line){
    	if(check(line)){
    		cout<<"yes\n";
		}else{
			cout<<"no\n";
		}
	}
}
