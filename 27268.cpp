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

    int n, m, k;
    cin >> n >> m >> k;
    vector<vector<char>> arr(n + 1, vector<char>(m + 1, '.'));
    for (int alpha = 'a'; alpha < 'a' + k; ++alpha) {
        int a, b, c, d;
        cin >> a >> b >> c >> d;
        for (int i = a; i <= c; ++i) {
            arr[i][b] = alpha;
            arr[i][d] = alpha;
        }
        for (int j = b; j <= d; ++j) {
            arr[a][j] = alpha;
            arr[c][j] = alpha;
        }
    }

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            cout << arr[i][j];
        }
        cout << "\n";
    }

    return 0;
}