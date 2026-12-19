#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    while (cin>>n&&n!=0){
        int in;
        while (cin>>in&&in!=0){
            stack<int> st,check;
            for (int i=0;i<n;i++){
                st.push(n-i);
            }
            bool ok=true;
            for (int i=0;i<n;i++){
                if (i>0) cin>>in;
                if (!ok) continue;
                while (!st.empty()&&(check.empty()||check.top()!=in)){
                    check.push(st.top());
                    st.pop();
                }
                if (!check.empty()&&check.top()==in){
                    check.pop();
                } else {
                    ok=false;
                }
            }
            if(ok){
                cout<<"Yes\n";
            }else{
                cout<<"No\n";
            }
        }
        cout <<"\n";
    }
    return 0;
}
