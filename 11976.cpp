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

    const int n = 4;
    vector<pair<int, int>> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first >> arr[i].second;
    }

    vector<int> result(n);
    for (int i = n - 1; i > 0; --i) {
        int diff = arr[i].second - arr[i].first;
        result[i] = diff;
        arr[i - 1].first -= diff;
    }

    for (int i = 1; i < n; ++i) {
        cout << result[i] << "\n";
    }

    return 0;
}