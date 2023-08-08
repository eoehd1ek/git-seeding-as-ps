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

    double k;
    double a, b;
    cin >> k >> a >> b;

    double high = max(a, b);
    double low = min(a, b);
    double diff = (high - low) / 2;
    double result = k * k - diff * diff;
    cout.precision(7);
    cout << fixed;
    cout << result << "\n";

    return 0;
}