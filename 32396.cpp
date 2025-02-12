#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll get_diff(ll a, ll b) {
    return abs(a - b);
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n;
    ll m;
    cin >> n >> m;
    vector<ll> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    vector<int> cnt(n);
    for (int i = 0; i < n; ++i) {
        if (i - 1 >= 0) {
            ll diff = get_diff(arr[i], arr[i - 1]);
            if (diff < m) cnt[i] += 1;
        }
        if (i + 1 < n) {
            ll diff = get_diff(arr[i], arr[i + 1]);
            if (diff < m) cnt[i] += 1;
        }
    }

    int result = 0;
    for (int i = 0; i < n; ++i) {
        if (cnt[i] != 2) continue;
        result += 1;
        cnt[i] = 0;
        cnt[i - 1] -= 1;
        cnt[i + 1] -= 1;
    }

    for (int i = 0; i < n - 1; ++i) {
        if (cnt[i] != 1) continue;
        result += 1;
        cnt[i] -= 1;
        cnt[i + 1] -= 1;
    }
    cout << result << "\n";

    return 0;
}