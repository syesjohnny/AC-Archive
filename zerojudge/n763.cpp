#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,x;
    cin>>n;
    queue<int> q;
    for(int i=0;i<n;++i){
        cin>>x;
        q.push(x);
    }
    while(q.size()>1){
        x=q.front();
        q.pop();
        if(x%2==0){
            q.pop();
        }
        q.push(x);
    }
    cout<<q.front();
}