#include <iostream>

using namespace std;
int a;
string b;
int main() {
	while (std::cin>>a){

		while (a!=0){
			b=to_string(a%2)+b;
			a=(a-a%2)/2;
		}
		cout<<b<<endl;
		b="";
	}
}