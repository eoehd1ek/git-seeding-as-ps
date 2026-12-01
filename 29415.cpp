#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool is_pow(ll n) {
    for (ll i = 1; i * i <= n; ++i) {
        if (i * i == n) return true;
    }
    return false;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int s;
    cin >> s;

    int result = 0;
    for (int i = 1; i <= s; ++i) {
        int goal = s * 2;
        int j = goal / i;
        if (i > j) break;
        if (i * j != goal) continue;

        ll k_pow = i * i + j * j;
        if (!is_pow(k_pow)) continue;

        result += 1;
    }
    cout << result << "\n";

    return 0;
}
