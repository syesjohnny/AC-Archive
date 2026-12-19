#include <bits/stdc++.h> 
using namespace std;
int main() {
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
    	int k,p;
    	cin>>k;
    	vector<int> vc(k);
    	for(int j=0;j<k;j++){
    		cin>>vc[j];
		}
		sort(vc.begin(),vc.end());
        int mid=vc[k/2];
        int ans=0;
        for (int j=0;j<k;j++) {
            ans+=abs(vc[j]-mid);
        }
        cout<<ans<<"\n";
	}
}
