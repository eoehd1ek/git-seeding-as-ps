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

    int n, m, q;
    cin >> n >> m >> q;
    const int LIMIT = 240;
    vector<vector<int>> arr(LIMIT + 1, vector<int>(LIMIT + 1));
    while (q-- > 0) {
        int si, sj, ei, ej;
        cin >> si >> sj >> ei >> ej;
        for (int i = si; i <= ei; ++i) {
            for (int j = sj; j <= ej; ++j) {
                arr[i][j] = 1;
            }
        }
    }

    int result = 0;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            result += arr[i][j];
        }
    }
    cout << result << "\n";

    return 0;
}