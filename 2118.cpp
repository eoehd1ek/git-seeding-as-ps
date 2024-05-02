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
    vector<ll> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    vector<ll> prefix_sum(n * 2 + 1);
    prefix_sum[1] = arr[0];
    for (int i = 2; i < n * 2 + 1; ++i) {
        prefix_sum[i] = prefix_sum[i - 1] + arr[(i - 1) % n];
    }

    ll result = 0;
    for (int i = 0; i < n; ++i) {
        ll candidate = 0;
        for (int j = i + 1; j < i + n; ++j) {
            ll sum = min(prefix_sum[j] - prefix_sum[i],
                         prefix_sum[n] - (prefix_sum[j] - prefix_sum[i]));
            if (candidate > sum) {
                break;
            }
            candidate = sum;
        }
        result = max(result, candidate);
    }
    cout << result << "\n";

    // for (ll i : prefix_sum) {
    //     cout << i << " ";
    // }

    return 0;
}