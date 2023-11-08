#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const ll MOD = 1000000007;

ll mul(ll base, ll exp) {
    ll result = 1;
    while (exp > 0) {
        if (exp % 2 == 1) {
            result = (result * base) % MOD;
        }
        base = (base * base) % MOD;
        exp /= 2;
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

    int n;
    cin >> n;
    ll result = 0;
    for (int i = 0; i < n; ++i) {
        ll c, k;
        cin >> c >> k;
        ll add = ((mul(2, k - 1) % MOD) * ((c * k) % MOD)) % MOD;
        result = (result + add) % MOD;
    }
    cout << result << "\n";

    return 0;
}
