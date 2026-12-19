#include <iostream>
#include <string>

using namespace std;
string a,b;
int main() {
	cin>>a;
	for(int i=a.length()-1;i>=0;i--){
		b+=a[i];
	}

	if(a==b){
		cout<<"yes";
	}else{
		cout<<"no";
	}
}