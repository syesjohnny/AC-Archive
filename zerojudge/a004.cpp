#include <bits/stdc++.h>
using namespace std;
int main() {
	int a;
    while(cin>>a){
        if(a%400==0){
    	    cout<<"閏年\n";
	    }else if(a%100!=0&&a%4==0){
		    cout<<"閏年\n";
	    }else{
		    cout<<"平年\n";
	    }
    }
}