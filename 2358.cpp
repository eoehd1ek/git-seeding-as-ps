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

    int n;
    cin >> n;
    map<ll, ll> first;
    map<ll, ll> second;
    for (int i = 0; i < n; ++i) {
        ll a, b;
        cin >> a >> b;
        first[a] += 1;
        second[b] += 1;
    }

    ll result = 0;
    for (auto it : first) {
        if (it.second >= 2) {
            result += 1;
        }
    }
    for (auto it : second) {
        if (it.second >= 2) {
            result += 1;
        }
    }
    cout << result << "\n";

    return 0;
}
