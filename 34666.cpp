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

    int q;
    cin >> q;
    for (int cuq = 1; cuq <= q; ++cuq) {
        int a, b, c, d;
        cin >> a >> b >> c >> d;
        // 1
        if (a >= 3) {
            cout << "NO\n";
            continue;
        }
        // 2
        if (d < 50) {
            cout << "NO\n";
            continue;
        }

        // 3-2, 3-1
        if ((b <= 21 || c <= 21) ||
            (b * 3 < (110 - (a * 10)) && c * 3 < (110 - (a * 10)))) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}
