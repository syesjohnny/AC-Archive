#include <bits/stdc++.h>
using namespace std;
int main() {
	int a,b,c,d,e,f;
	ios::sync_with_stdio(0);
    cin.tie(0);
	cin>>a;
	for(int i;i<a;i++){
		cin>>b>>c>>d>>e;
		if(c-b==d-c){
			cout<<b<<" "<<c<<" "<<d<<" "<<e<<" "<<e+c-b<<endl;
		}else{
			cout<<b<<" "<<c<<" "<<d<<" "<<e<<" "<<e*c/b<<endl;
		}
	}
}