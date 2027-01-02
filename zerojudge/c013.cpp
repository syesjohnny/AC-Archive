#include <bits/stdc++.h>
using namespace std;
int main() {
	ios::sync_with_stdio(0);cin.tie(0);
	int a;
	cin>>a;
	while(a--){
		int a,f;
		cin>>a>>f;
		for(int i=0;i<f;i++){
			for(int j=0;j<a;j++){
				for(int k=0;k<j;k++){
					cout<<j;
				}
				cout<<"\n";
			}
			for(int j=a;j>0;j--){
				for(int k=0;k<j;k++){
					cout<<j;
				}
				cout<<"\n";
			}
			cout<<"\n";
		}
	}
}