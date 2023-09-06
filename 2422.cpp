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
    vector<vector<bool>> able(n + 1, vector<bool>(n + 1, true));
    for (int i = 0; i < m; ++i) {
        int a, b;
        cin >> a >> b;

        able[a][b] = false;
        able[b][a] = false;
    }

    int result = 0;
    for (int i = 1; i <= n; ++i) {
        for (int j = i + 1; j <= n; ++j) {
            for (int k = j + 1; k <= n; ++k) {
                result += (able[i][j] && able[i][k] && able[j][k]);
            }
        }
    }
    cout << result << "\n";

    return 0;
}