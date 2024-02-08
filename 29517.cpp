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

    ll mul = 2;
    ll result = 0;
    for (ll i = 1;; ++i) {
        if (mul > n) break;
        ll sub_mul = mul;
        for (ll j = 0;; ++j) {
            if (sub_mul > n) break;
            result += 1;
            sub_mul *= 3;
        }
        mul *= 2;
    }
    cout << result << "\n";

    return 0;
}