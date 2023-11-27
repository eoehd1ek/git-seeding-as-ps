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
        arr[i] *= 10;
    }
    arr.push_back(LLONG_MAX);
    sort(arr.begin(), arr.end());
    ll result = 0;
    for (int i = n - 1; i > 0; --i) {
        ll target = arr[i] / 10 * 9;
        ll amount = i - (lower_bound(arr.begin(), arr.begin() + i, target) - arr.begin());
        result += amount;
    }
    cout << result << "\n";

    return 0;
}
