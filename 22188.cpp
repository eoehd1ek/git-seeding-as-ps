#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    ll i, j, k;
};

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

    vector<Node> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].i >> arr[i].j >> arr[i].k;
    }

    vector<ll> times(m);
    for (int i = 0; i < m; ++i) {
        cin >> times[i];
    }

    int result = 0;
    ll cost = LLONG_MAX;
    for (int i = 0; i < n; ++i) {
        const Node& node = arr[i];
        ll current_cost = node.i * 100;

        for (ll time : times) {
            if (time < node.j) continue;
            ll k = (time + node.j - 1) / node.j;
            current_cost += k * node.k;
        }

        if (current_cost <= cost) {
            cost = current_cost;
            result = i + 1;
        }
    }
    cout << result << "\n";

    return 0;
}