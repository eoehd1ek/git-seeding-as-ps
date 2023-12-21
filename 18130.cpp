#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll get_sum(ll n) {
    return n * (n + 1) / 2;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    ll n, t;
    cin >> n >> t;
    int result_index = 0;
    ll result_cost = LLONG_MAX;
    for (int i = 1; i <= n; ++i) {
        ll p, k, c;
        cin >> p >> k >> c;
        ll cost = p + get_sum((t - 1) / k) * c;
        if (cost < result_cost) {
            result_index = i;
            result_cost = cost;
        }
    }
    cout << result_index << " " << result_cost << "\n";

    return 0;
}