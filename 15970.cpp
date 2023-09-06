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
    vector<vector<int>> arr(n + 1);
    for (int i = 0; i < n; ++i) {
        int x, y;
        cin >> x >> y;
        arr[y].push_back(x);
    }

    ll result = 0;
    for (int i = 0; i <= n; ++i) {
        sort(arr[i].begin(), arr[i].end());
        if (arr[i].size() >= 2) {
            result += abs(arr[i][1] - arr[i][0]);
            result += abs(arr[i][arr[i].size() - 1] - arr[i][arr[i].size() - 2]);
        }
        for (int j = 1; j < (int)arr[i].size() - 1; ++j) {
            result += min(abs(arr[i][j - 1] - arr[i][j]), abs(arr[i][j] - arr[i][j + 1]));
        }
    }
    cout << result << "\n";

    return 0;
}