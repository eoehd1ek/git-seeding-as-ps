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

    const ll MOD = 16769023;
    ll n;
    cin >> n;

    ll result = 2;
    for (ll i = 3; i <= n; i += 2) {
        result *= 2;
        result %= MOD;
    }
    cout << result << "\n";

    return 0;
}