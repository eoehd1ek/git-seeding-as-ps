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

    const int n = 8;
    vector<vector<char>> arr(n, vector<char>(n));
    vector<pair<int, int>> q;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> arr[i][j];
            if (arr[i][j] == '*') {
                q.push_back({i, j});
            }
        }
    }

    string result = "valid";
    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            if (q[i].first == q[j].first ||
                q[i].second == q[j].second ||
                abs(q[i].first - q[j].first) == abs(q[i].second - q[j].second)) {
                result = "invalid";
                break;
            }
        }
    }
    cout << result << "\n";

    return 0;
}