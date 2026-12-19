#include <bits/stdc++.h>
using namespace std;
int main() {
	int a,b,c;
	while(cin>>a>>b>>c){
		pair<long long,char> p[3]={{a,'A'},{b,'B'},{c,'C'}};
		sort(p,p+3);
		if(p[2].first>p[0].first+p[1].first){
			cout<<p[2].second<<"\n";
		}
		else{
			cout<<p[1].second<<"\n";
		}
		
	}
	
	
}
