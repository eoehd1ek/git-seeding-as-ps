#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

double get_distance(const pair<int, int>& a, const pair<int, int>& b) {
    return sqrt((a.first - b.first) * (a.first - b.first) + (a.second - b.second) * (a.second - b.second));
}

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

    double result = INF;
    for (int i = 0; i < n; ++i) {
        double current = 0;
        for (int j = 0; j < n; ++j) {
            if (i == j) continue;
            current += get_distance(arr[i], arr[j]);
        }
        current /= (n - 1);
        result = min(result, current);
    }
    cout.precision(7);
    cout << fixed;
    cout << result << "\n";

    return 0;
}