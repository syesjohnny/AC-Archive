#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m,l;
    cin>>n>>m;
    for(int i=0;i<n;i++){
    	set<int> s;
    	for(int j=0;j<m*2;j++){
    		cin>>l;
    		s.insert(l);
		}
		cout<<m*2-s.size()<<"\n";
	}
}