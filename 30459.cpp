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

    ll n, m, k;
    cin >> n >> m >> k;
    vector<ll> pile(n);
    for (int i = 0; i < n; ++i) {
        cin >> pile[i];
    }
    sort(pile.begin(), pile.end());
    vector<ll> flagpole(m);
    for (int i = 0; i < m; ++i) {
        cin >> flagpole[i];
    }
    sort(flagpole.begin(), flagpole.end());

    // 말뚝 사이 거리
    vector<ll> width;
    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            width.push_back(pile[j] - pile[i]);
        }
    }
    sort(width.begin(), width.end());
    width.erase(unique(width.begin(), width.end()), width.end());

    double result = 0;
    for (ll p : width) {
        int l = 0;
        int r = m - 1;
        while (l <= r) {
            int mid = l + (r - l) / 2;
            double size = flagpole[mid] * p / 2.;
            if (size <= k) {
                result = max(result, size);
                l = mid + 1;
            } else {
                r = mid - 1;
            }
        }
    }

    if (result == 0) {
        cout << -1 << "\n";
    } else {
        cout.precision(1);
        cout << fixed;
        cout << result << "\n";
    }

    return 0;
}
