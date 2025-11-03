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

    int r, s, n;
    cin >> r >> s >> n;
    for (int i = 0; i < n; ++i) {
        if (r == 0) {
            cout << i << "\n";
            return 0;
        }

        int x;
        cin >> x;

        r = (r + s - x) % s;
    }

    if (r == 0) {
        cout << n << "\n";
    } else {
        cout << -1 << "\n";
    }

    return 0;
}
