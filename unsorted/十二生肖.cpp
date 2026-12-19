#include <bits/stdc++.h>
using namespace std;
int main() {
    string animal[12]={"Rat","Ox","Tiger","Hare","Dragon","Snake","Horse","Sheep","Monkey","Rooster","Dog","Pig"};
    int n;
    while(cin>>n) {
        cout<<animal[(n-4)%12]<<"\n";
    }
}