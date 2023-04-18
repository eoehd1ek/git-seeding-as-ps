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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        ll n;
        cin >> n;
        for (ll result = n;; ++result) {
            if (result == 0 || result == 1) continue;
            bool is_prime = true;
            for (ll mod = 2; mod * mod <= result; ++mod) {
                if (result % mod == 0) {
                    is_prime = false;
                    break;
                }
            }
            if (!is_prime) continue;

            cout << result << "\n";
            break;
        }
    }

    return 0;
}