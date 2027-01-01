#include<bits/stdc++.h>
using namespace std;
int main(){
	int a;
	cin>>a;
	vector<int> v(a); 
	for(int i=0;i<a;i++){
		cin>>v[i];
	}
	int ls=v[0],rs=v[a-1],s=0,li=0,ri=a-1;
	while(li<a&&ri>-1){
		if(ls>rs){
			ri--;
			rs+=v[ri];
		}else if(ls<rs){
			li++;
			ls+=v[li];
		}else{
			s++;li++;ri--;
			rs+=v[ri];ls+=v[li];
		}
	}
	cout<<s;
} 