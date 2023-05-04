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
    vector<ll> sum{0};
    for (int i = 0; i < m; ++i) {
        ll x;
        cin >> x;
        sum.push_back(sum.back() + x);
    }

    for (int i = 0; i < n; ++i) {
        ll x;
        cin >> x;
        auto it = lower_bound(sum.begin(), sum.end(), x);
        if (it == sum.end()) {
            cout << "Go away!";
        } else {
            cout << it - sum.begin();
        }
        cout << "\n";
    }

    return 0;
}