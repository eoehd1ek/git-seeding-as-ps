#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int data, n;
        cin >> data >> n;

        bool is_otc = true;
        int otc = 0;
        int dec = n;
        int hex = 0;
        int digit = 0;
        while (n > 0) {
            int mod = n % 10;
            otc += pow(8, digit) * mod;
            hex += pow(16, digit) * mod;
            if (mod >= 8) is_otc = false;
            n /= 10;
            digit += 1;
        }

        cout << data << " ";
        if (is_otc) {
            cout << otc;
        } else {
            cout << 0;
        }
        cout << " " << dec << " " << hex << "\n";
    }

    return 0;
}