#include <bits/stdc++.h>
using namespace std;
int main(){
	ios_base::sync_with_stdio(false);
    cin.tie(0);
	int n;
	cin>>n;
	string code;
	vector<string> q;
	q.reserve(n);
	int h=0;
	for(int i=0;i<n;i++){
		cin>>code;
		if(code=="POP"){
			cout<<q[h++]<<'\n';
		}else{
			cin>>code;
			q.push_back(code);
		}
	}
}
