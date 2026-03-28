#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool able(const pair<int, int>& a, const pair<int, int>& b, const pair<int, int>& c) {
    int cnt = 0;
    cnt += a.second == 0;
    cnt += b.second == 0;
    cnt += c.second == 0;

    return cnt >= 2;
}

int ccw(const pair<int, int>& a, const pair<int, int>& b, const pair<int, int>& c) {
    return (b.first - a.first) * (c.second - a.second) - (b.second - a.second) * (c.first - a.first);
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
    // {x, y}
    vector<pair<int, int>> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first >> arr[i].second;
    }

    int max_ccw = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            for (int k = j + 1; k < n; ++k) {
                if (able(arr[i], arr[j], arr[k])) {
                    max_ccw = max(max_ccw, abs(ccw(arr[i], arr[j], arr[k])));
                }
            }
        }
    }
    double result = max_ccw / 2.0;
    cout << fixed << setprecision(9) << result << "\n";

    return 0;
}
