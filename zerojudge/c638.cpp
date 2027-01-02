#include <bits/stdc++.h>
using namespace std;
int main() {
	long long n;
    while(cin>>n)cout<<vector<string>{"庚","辛","壬","癸","甲","乙","丙","丁","戊","己"}[n%10]<<vector<string>{"申","酉","戌","亥","子","丑","寅","卯","辰","巳","午","未"}[n%12]<<"\n";
}