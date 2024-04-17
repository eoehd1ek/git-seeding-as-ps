#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll gcd(ll a, ll b) {
    return b ? gcd(b, a % b) : a;
}

ll lcm(ll a, ll b) {
    return a / gcd(a, b) * b;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n, m;
        cin >> n >> m;

        ll l = 1;
        vector<vector<ll>> eat(m, vector<ll>(n + 1));
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n + 1; ++j) {
                cin >> eat[i][j];
            }
            l = lcm(l, eat[i][0]);
        }

        vector<ll> arr(n);
        for (int i = 0; i < m; ++i) {
            ll mul = l / eat[i][0];
            for (int j = 1; j < n + 1; ++j) {
                arr[j - 1] += mul * eat[i][j];
            }
        }

        ll high = *max_element(arr.begin(), arr.end());
        ll low = *min_element(arr.begin(), arr.end());
        ll diff = high - low;
        ll g = gcd(diff, l);
        diff /= g;
        l /= g;

        if (diff % l == 0) {
            cout << diff / l << "\n";
        } else {
            cout << diff << "/" << l << "\n";
        }
    }

    return 0;
}