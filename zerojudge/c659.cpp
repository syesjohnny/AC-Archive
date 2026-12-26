#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<string> k;
    string a;
    while(cin>>a){
    	k.push_back(a);
	}
	for(int i=1,len=k.size();i<len;i++){
		cout<<k[i];
		if(i!=len-1){
			cout<<" "<<k[0]<<" ";
		}
	}
}