#include <bits/stdc++.h> 
using namespace std;
int main() {
    int n;
    cin>>n;
    stack<int> st,check;
    int in;
    for(int i=0;i<n;i++){
    	st.push(n-i);
	}
	
	for(int i=0;i<n;i++){
    	cin>>in;
    	while(!st.empty() && (check.empty() || check.top() != in)){
    		check.push(st.top());
    		st.pop();
		}
		if(!check.empty()&&check.top()==in){
			check.pop();
		}else{
			cout<<"No";
			return 0;
		}
    	
	}
	cout<<"Yes";
	return 0;
	
	
}
