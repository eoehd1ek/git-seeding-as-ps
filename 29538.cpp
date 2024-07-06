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

    int m, n, a;
    cin >> m >> n >> a;
    if (a >= 1000) {
        cout << "Impossible" << "\n";
        return 0;
    }

    int mass = 0;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        mass += x;
    }

    int total = m + mass;
    double result = total * a / 1000.;
    double about_total_oil = total * a / 1000.;
    for (int i = 0; i < 1000000; ++i) {
        about_total_oil = about_total_oil * a / 1000.;
        result += about_total_oil;
    }
    cout.precision(6);
    cout << fixed;
    cout << result << "\n";

    return 0;
}