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
    vector<ll> arr(n + 1);
    vector<ll> sum(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> arr[i];
        sum[i] = sum[i - 1] + arr[i];
    }

    ll result = 0;
    ll power_sum = 0;
    for (int i = 1; i < n; ++i) {
        power_sum += arr[i] * arr[i];
        result = max(result, (power_sum * (sum[n] - sum[i])));
    }
    cout << result << "\n";

    return 0;
}