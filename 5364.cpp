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
    vector<pair<double, double>> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first >> arr[i].second;
    }

    int result_index = 0;
    double max_diff = INF;
    for (int i = 1; i < n; ++i) {
        double current_diff = sqrt((arr[0].first - arr[i].first) * (arr[0].first - arr[i].first) + (arr[0].second - arr[i].second) * (arr[0].second - arr[i].second));
        if (max_diff > current_diff) {
            max_diff = current_diff;
            result_index = i;
        }
    }
    cout << arr[0].first << " " << arr[0].second << "\n";
    cout << arr[result_index].first << " " << arr[result_index].second << "\n";
    cout.precision(2);
    cout << fixed;
    cout << max_diff << "\n";

    return 0;
}