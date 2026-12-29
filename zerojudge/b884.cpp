#include <bits/stdc++.h>
using namespace std;
int main() {
	int a,m,n;
	cin>>a;
	while(a--){
		cin>>m>>n;
		int yee=100-abs(m+n);
		if(0<yee&&yee<=30){
			cout<<"sad!";
		}else if(yee>30&&yee<=60){
			cout<<"hmm~~";
		}else if(yee>60&&yee<100){
			cout<<"Happyyummy";
		}else{
			cout<<"evil!!";
		}
		cout<<"\n";
	}
}