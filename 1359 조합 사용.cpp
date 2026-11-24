#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll combination(int n, int r) {
    if (r < 0 || r > n) {
        return 0;
    }

    int min_r = min(r, n - r);
    ll result = 1;
    for (int i = 1; i <= min_r; ++i) {
        result = result * (n - i + 1) / i;
    }
    return result;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, m, k;
    cin >> n >> m >> k;

    ll total_count = combination(n, m);
    ll match_count = 0;
    for (int i = k; i <= m; ++i) {
        match_count += combination(m, i) * combination(n - m, m - i);
    }

    double result = (double)match_count / total_count;
    cout << fixed << setprecision(10);
    cout << result << "\n";

    return 0;
}
