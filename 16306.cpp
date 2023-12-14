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

    ll n;
    cin >> n;
    ll result = INT_MAX;
    for (ll i = 1; i <= n; ++i) {
        if (n % i != 0) continue;
        for (ll j = 1; j <= i; ++j) {
            if (n % (i * j) != 0) continue;
            ll k = n / (i * j);
            result = min(result, 2 * (i * j + j * k + k * i));
        }
    }
    cout << result << "\n";

    return 0;
}