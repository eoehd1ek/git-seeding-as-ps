#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll mul(ll base, ll exp) {
    const ll MOD = exp;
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

    while (true) {
        int p, a;
        cin >> p >> a;
        if (!p && !a) break;

        ll m = mul(a, p);
        bool is_prime = true;
        for (int i = 2; i * i <= p; ++i) {
            if (p % i == 0) {
                is_prime = false;
            }
        }

        if (!is_prime && m == a) {
            cout << "yes"
                 << "\n";
        } else {
            cout << "no"
                 << "\n";
        }
    }

    return 0;
}
