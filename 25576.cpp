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

    int n, m;
    cin >> n >> m;
    vector<vector<int>> arr(n, vector<int>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
        }
    }

    int cnt = 0;
    for (int i = 1; i < n; ++i) {
        int sum = 0;
        for (int j = 0; j < m; ++j) {
            sum += abs(arr[0][j] - arr[i][j]);
        }
        if (sum > 2000) {
            cnt += 1;
        }
    }

    string result = "NO";
    if (cnt >= n / 2) {
        result = "YES";
    }
    cout << result << "\n";

    return 0;
}