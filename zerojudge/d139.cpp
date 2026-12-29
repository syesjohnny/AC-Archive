#include <bits/stdc++.h>
using namespace std;
int main() {
	string a;
	while(cin>>a){
		char temp=a[0];
		int counter=0;
		for(int i=0;i<a.size();i++){
			if(a[i]==temp){
				counter++;
			}else{
				if(counter==2){
					cout<<temp;
				}else if(counter>2){
					cout<<counter;
				}
				cout<<temp;
				counter=1;
				temp=a[i];
			}
		}
		if(counter==2){
			cout<<temp;
		}else if(counter>2){
			cout<<counter;
		}
		cout<<temp<<"\n";
	}
} 