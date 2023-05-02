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

    ll n, x;
    cin >> n >> x;
    vector<ll> lower(n);
    for (int i = 0; i < n; ++i) {
        cin >> lower[i];
    }
    vector<ll> add(n);
    for (int i = 0; i < n; ++i) {
        cin >> add[i];
    }

    ll current_weight = 0;
    bool is_alive = true;
    for (int i = 0; i < n; ++i) {
        current_weight += add[i];
        if (current_weight < lower[i]) {
            is_alive = false;
            break;
        }
    }

    ll result = (current_weight - lower.back()) / x;
    if (is_alive) {
        cout << result << "\n";
    } else {
        cout << -1;
    }
    cout << "\n";

    return 0;
}