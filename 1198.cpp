#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

double get_size(const pair<double, double> &a, const pair<double, double> &b, const pair<double, double> &c) {
    double result =
        (b.first - a.first) * (c.second - a.second) - (b.second - a.second) * (c.first - a.first);
    result = abs(result) / 2;
    return result;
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

    double result = 0;
    for (int i = 0; i < n - 2; ++i) {
        for (int j = i + 1; j < n - 1; ++j) {
            for (int k = j + 1; k < n; ++k) {
                double size = get_size(arr[i], arr[j], arr[k]);
                result = max(result, size);
            }
        }
    }
    cout.precision(10);
    cout << fixed;
    cout << result << "\n";

    return 0;
}
