#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int ccw(const pair<int, int>& a, const pair<int, int>& b, const pair<int, int>& c) {
    return (b.first - a.first) * (c.second - a.second) -
           (b.second - a.second) * (c.first - a.first);
}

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

    string result = "WINNER WINNER CHICKEN DINNER!";
    if (ccw(arr[0], arr[1], arr[2]) == 0) {
        result = "WHERE IS MY CHICKEN?";
    }
    cout << result << "\n";

    return 0;
}