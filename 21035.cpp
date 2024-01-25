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
    vector<vector<int>> arr(n + 1, vector<int>(m + 1));
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            cin >> arr[i][j];
        }
    }

    int q;
    cin >> q;
    while (q-- > 0) {
        string s;
        int x, y;
        cin >> s >> x >> y;
        if (s == "row") {
            for (int j = 1; j <= m; ++j) {
                arr[x][j] += y;
            }
        } else if (s == "col") {
            for (int i = 1; i <= n; ++i) {
                arr[i][x] += y;
            }
        }
    }

    int sum = 0;
    int high = -INF;
    int low = INF;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            sum += arr[i][j];
            high = max(high, arr[i][j]);
            low = min(low, arr[i][j]);
        }
    }
    cout << sum << " " << low << " " << high << "\n";

    return 0;
}