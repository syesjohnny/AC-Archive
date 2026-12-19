#include <iostream>

using namespace std;
int a,b,po;

int main() {
	cin>>a;
	//54321
	for(int i=0; i<to_string(a).length();i++){
		po=1;
		for(int j=1;j<=i;j++){
			po*=10;
		}
		b+=po*stoi(std::string(1,to_string(a)[i]));
	}

	cout<<b;
}