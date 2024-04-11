#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll n, p, q, x, y;
map<ll, ll> mp;

ll dfs(ll current) {
    if (current <= 0) return 1;
    ll& result = mp[current];
    if (result != 0) return result;
    return result = dfs(current / p - x) + dfs(current / q - y);
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n >> p >> q >> x >> y;
    mp[0] = 1;
    dfs(n);
    ll result = mp[n];
    cout << result << "\n";

    return 0;
}