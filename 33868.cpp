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
    vector<pair<int, int>> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first >> arr[i].second;
    }

    int t_max = 0;
    int b_min = INF;
    for (int i = 0; i < n; ++i) {
        t_max = max(t_max, arr[i].first);
        b_min = min(b_min, arr[i].second);
    }

    ll mul = t_max * b_min;
    ll mod = mul % 7;

    int result = mod + 1;
    cout << result << "\n";

    return 0;
}
