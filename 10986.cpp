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

    int n, m;
    cin >> n >> m;
    ll sum = 0;
    vector<ll> mod_cnt(1000);
    ll result = 0;
    for (int i = 1; i <= n; ++i) {
        ll x;
        cin >> x;
        sum = (sum + x) % m;
        // 0만 자기 자신만으로 나누어 떨어질 수 있음
        if (sum == 0) result += 1;
        mod_cnt[sum] += 1;
    }
    for (int i = 0; i < m; ++i) {
        result += mod_cnt[i] * (mod_cnt[i] - 1) / 2;
    }
    cout << result << "\n";

    return 0;
}