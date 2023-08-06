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

    int tc;
    cin >> tc;
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        int n, m, p;
        cin >> n >> m >> p;

        vector<vector<int>> arr(n, vector<int>(m));
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                cin >> arr[i][j];
            }
        }

        int result = 0;
        for (int j = 0; j < m; ++j) {
            int high = 0;
            for (int i = 0; i < n; ++i) {
                high = max(high, arr[i][j]);
            }
            result += high - arr[p - 1][j];
        }
        cout << "Case #" << current_tc << ": ";
        cout << result << "\n";
    }

    return 0;
}