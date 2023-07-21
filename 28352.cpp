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

    const ll week_second = 7 * 24 * 60 * 60;
    ll n;
    cin >> n;
    ll result = 1;
    for (ll i = 1; i <= n; ++i) {
        result *= i;
    }
    result /= week_second;
    cout << result << "\n";

    return 0;
}