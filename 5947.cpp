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

    int n, q, a;
    cin >> n >> q >> a;
    vector<vector<int>> arr(n, vector<int>(q + 1));
    for (int i = 0; i < n; ++i) {
        for (int j = 1; j <= q; ++j) {
            cin >> arr[i][j];
        }
    }

    vector<bool> able(n, true);
    for (int i = 0; i < a; ++i) {
        int a, b;
        cin >> a >> b;
        vector<bool> next(n, false);
        for (int j = 0; j < n; ++j) {
            if (arr[j][a] == b && able[j]) {
                next[j] = true;
            }
        }
        able = next;
    }

    int result = 0;
    for (int i = 0; i < n; ++i) {
        result += able[i];
    }
    cout << result << "\n";

    return 0;
}