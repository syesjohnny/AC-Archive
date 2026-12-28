#include <bits/stdc++.h>
using namespace std;
int main() {
	int a,k;
	cin>>a;
	while(a--){
		vector<int> q(7);
		vector<int> w(7);
		for(int i=0;i<7;i++){
			cin>>k;
			q[i]=k;
		}
		for(int i=0;i<7;i++){
			cin>>k;
			w[i]=k;
		}
		int result=0;
		if(q[1]!=q[3]&&q[1]==q[5]&&w[1]!=w[3]&&w[1]==w[5]){
			result++;
		}else{
			cout<<"A";
		}
		if(q[6]==1&&w[6]==0){
			result++;
		}else{
			cout<<"B";
		}
		if(q[1]!=w[1]&&q[3]!=w[3]&&q[5]!=w[5]){
			result++;
		}else{
			cout<<"C";
		}
		if(result==3){
			cout<<"None";
		}
		cout<<"\n";
	}
}