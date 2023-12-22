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

    const int n = 3;
    vector<pair<ll, ll>> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first;
    }
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].second;
    }
    sort(arr.begin(), arr.end());

    ll money;
    cin >> money;
    ll result = 0;
    for (int i = 0; i < n; ++i) {
        if (arr[i].first == 0) {
            result += arr[i].second;
            continue;
        }
        ll cnt = min(money / arr[i].first, arr[i].second);
        money -= cnt * arr[i].first;
        result += cnt;
    }
    cout << result << "\n";

    return 0;
}