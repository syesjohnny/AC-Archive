#include<bits/stdc++.h>
using namespace std;
int main(){
    string a;
    vector<string> k;
    while(cin>>a){
    	k.push_back(a);
	}
	for(int i=0;i<3;i++){
		for(int j=0;i+j*3<k.size();j++){
			cout<<k[i+j*3]<<" ";
		}
		cout<<"\n";
	}
}