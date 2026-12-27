#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    bool p[46341];
    fill(p,p+46341,true);
    p[0]=false;
    p[1]=false;
    vector<int> prime;
    for(int i=2;i<=46340;i++){
        if(p[i]){
            prime.push_back(i);

            if(i*i<=46340){
                for(int j=i*i;j<=46340;j+=i){
                    p[j]=false;
                }
            }
        }
    }

    int a;
    while(cin>>a){
        bool ans=true;
        for(int i:prime){
            if(i*i>a) break;
            if(a%i==0){
                ans=false;
                break;
            }
        }

        cout<<(ans?"質數":"非質數")<<"\n";
    }
}