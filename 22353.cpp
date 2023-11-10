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

    double m, d, k;
    cin >> m >> d >> k;
    d /= 100;
    k /= 100;

    int cnt = 1;
    double prev_per = 1.;
    double result = 0;
    while (true) {
        double add = (cnt * m) * prev_per * d;
        result += add;

        if (d >= 1) break;

        prev_per *= (1 - d);
        d = min(1., d + d * k);
        cnt += 1;
    }

    cout.precision(7);
    cout << fixed;
    cout << result << "\n";

    return 0;
}
