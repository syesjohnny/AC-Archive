#include <bits/stdc++.h> 
using namespace std;
int main() {
    int code[26] = {
        10, 11, 12, 13, 14, 15, 16, 17, 34,
        18, 19, 20, 21, 22, 35, 23, 24, 25,
        26, 27, 28, 29, 32, 30, 31, 33
    };
    string in;
    while (cin >> in) {
        int base_sum = 0;
        for (int i = 0; i < 8; i++) {
            int digit = in[i] - '0';
            int weight = 8 - i;
            base_sum += digit * weight;
        }
        base_sum += (in[8] - '0');
        for (int i = 0; i < 26; i++) {
            int d1 = code[i] / 10;
            int d2 = code[i] % 10;
            int total = d1 * 1 + d2 * 9 + base_sum;
            if (total % 10 == 0) {
                cout << char('A' + i);
            }
        }
        cout << "\n";
    }
}
