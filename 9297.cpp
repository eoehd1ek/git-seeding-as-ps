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
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        ll a, b;
        cin >> a >> b;

        ll quotient = a / b;
        ll mod = a % b;
        cout << "Case " << current_tc << ": ";
        if (quotient != 0) {
            cout << quotient << " ";
        }
        if (mod != 0) {
            cout << mod << "/" << b;
        }
        if (quotient == 0 && mod == 0) {
            cout << 0;
        }
        cout << "\n";
    }

    return 0;
}