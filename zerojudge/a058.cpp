#include <iostream>
#include <cmath>
using namespace std;
int k,t,x,y,z;
int main(){
	cin>>k;
	for(int i=0;i<k;i++){
		cin>>t;
		if(t%3==0){
			x+=1;
		}else if(t%3==1){
			y+=1;
		}else{
			z+=1;
		}
	}
	cout<<x<<" "<<y<<" "<<z;
}