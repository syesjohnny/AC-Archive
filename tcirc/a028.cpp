#include <bits/stdc++.h>
using namespace std;

int main() {
    int a,b;
    cin>>b;
    for(int i=0;i<b;i++){
	    cin>>a;
	    cout<<"Case "<<i+1<<": ";
	    if(a%4==0&&a%100!=0||a%400==0){
	    	cout<<"a leap year\n";
		}else{
			cout<<"a normal year\n";
		}
	}
}
