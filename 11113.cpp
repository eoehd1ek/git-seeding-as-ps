#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

double get_distance(const pair<double, double>& a, const pair<double, double>& b) {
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
    vector<pair<double, double>> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first >> arr[i].second;
    }

    int m;
    cin >> m;
    for (int i = 0; i < m; ++i) {
        int path_count;
        cin >> path_count;

        vector<int> path(path_count);
        for (int j = 0; j < path_count; ++j) {
            cin >> path[j];
        }

        double result = 0;
        for (int j = 1; j < path_count; ++j) {
            result += get_distance(arr[path[j - 1]], arr[path[j]]);
        }
        cout << (ll)(result + 0.5) << "\n";
    }

    return 0;
}