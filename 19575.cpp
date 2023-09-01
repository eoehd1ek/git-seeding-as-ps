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

    const ll MOD = 1000000007;
    int n, x;
    cin >> n >> x;

    vector<ll> arr(n + 1);
    for (int i = 0; i <= n; ++i) {
        ll a, b;
        cin >> a >> b;
        arr[b] = a;
    }

    ll result = 0;
    for (int i = n; i >= 0; --i) {
        result = (result * x + arr[i]) % MOD;
    }
    cout << result << "\n";

    return 0;
}