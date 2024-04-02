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
    vector<pair<int, int>> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first >> arr[i].second;
    }
    int m;
    cin >> m;

    int l = 0;
    int r = 5000;
    int result = 5000;
    while (l <= r) {
        int mid = l + (r - l) / 2;
        int damage = 0;
        damage += (1 + (mid / arr[0].first)) * arr[0].second;
        damage += (1 + (mid / arr[1].first)) * arr[1].second;
        damage += (1 + (mid / arr[2].first)) * arr[2].second;
        if (damage >= m) {
            result = min(result, mid);
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }
    cout << result << "\n";

    return 0;
}