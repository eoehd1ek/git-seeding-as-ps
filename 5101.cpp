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

    while (true) {
        ll a1, d, an;
        cin >> a1 >> d >> an;
        if (a1 == 0 && d == 0 && an == 0) break;

        if ((a1 > an && d > 0) || (a1 < an && d < 0)) {
            cout << "X";
        } else {
            int n = (an - a1) / d;
            if (a1 + d * n == an) {
                cout << n + 1;
            } else {
                cout << "X";
            }
        }
        cout << "\n";
    }

    return 0;
}