#include <bits/stdc++.h>
using namespace std;
int main() {
	int m,n;
	while(cin>>m>>n){
		int vector[m][n];
		for(int i=0;i<m;i++){
			for(int j=0;j<n;j++){
				cin>>vector[i][j];
			}
		}
		for(int i=0;i<n;i++){
			for(int j=0;j<m;j++){
				cout<<vector[j][i]<<" ";
			}
			cout<<"\n";
		}
	}
} 