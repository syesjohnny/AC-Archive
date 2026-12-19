#include <bits/stdc++.h>
using namespace std;
int main(){
  int a;
  vector<int> k;
  while(cin>>a){
    k.clear();
    for(int i=1;i*i<a+1;i++){
      if(a%i==0){
        k.push_back(i);
      }
    }
    for(int i=0,len=k.size();i<len;i++){
      cout<<k[i]<<" ";
    }
    for(int i=0,len=k.size();i<len;i++){
      if(k[len-i-1]!=a/(k[len-i-1])){
        cout<<a/(k[len-i-1])<<" ";
      }
    }
    cout<<"\n";
  }
}