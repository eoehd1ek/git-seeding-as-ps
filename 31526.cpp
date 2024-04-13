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

    ll n, m;
    cin >> n >> m;
    if (n == 1) {
        int result = 0;
        if (m == 1) {
            result = 1;
        }
        cout << result << "\n";
        return 0;
    }
    ll result = n;
    const ll MOD = 998'244'353;
    for (ll i = 1; i < m; ++i) {
        result = (result * (n - 1)) % MOD;
    }
    cout << result << "\n";

    return 0;
}