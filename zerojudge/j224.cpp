#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin>>n;
    set<int> poke;
    for (int i=0;i<n;i++){
        int x;
        cin>>x;
        poke.insert(x);
    }
    cout<<poke.size();
}