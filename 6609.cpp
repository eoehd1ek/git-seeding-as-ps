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

    int m, p, l, e, r, s, n;
    while (cin >> m >> p >> l >> e >> r >> s >> n) {
        int result = m;
        for (int i = 0; i < n; ++i) {
            int next_m = p / s;
            int next_p = l / r;
            int next_l = m * e;

            result = next_m;
            m = next_m;
            p = next_p;
            l = next_l;
        }
        cout << result << "\n";
    }

    return 0;
}