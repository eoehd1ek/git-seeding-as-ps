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
    vector<pair<ll, ll>> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first >> arr[i].second;
    }

    ll distance = abs((arr[0].first - arr.back().first) * (arr[0].first - arr.back().first) +
                      (arr[0].second - arr.back().second) * (arr[0].second - arr.back().second));
    double result = sqrt(distance);
    cout << fixed << setprecision(5) << result << "\n";

    return 0;
}
