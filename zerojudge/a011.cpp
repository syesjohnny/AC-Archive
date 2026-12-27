#include <bits/stdc++.h>
using namespace std;
int main(){
    string s;
    while(getline(cin,s)){
        int ans=0;
        for(int i=0;i<s.size();i++){
            if(isalpha(s[i])&&(i==0||!isalpha(s[i-1]))){
                ans++;
            }
        }
        cout<<ans<<"\n";
    }
}