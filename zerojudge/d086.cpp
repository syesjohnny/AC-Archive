#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    while(cin>>s&&s!="0"){
        int sum=0;
        bool b=true;
        for(char c:s){
            if(c>='a'&&c<='z'){
                sum+=c-'a'+1;
            }
            else if(c>='A'&&c<='Z'){
                sum+=c-'A'+1;
            }
            else{
                b=false;
                break;
            }
        }
        if(b) cout<<sum<<"\n";
        else cout<<"Fail\n";
    }
}