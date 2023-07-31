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

    int n, m, x, y;
    cin >> n >> m >> x >> y;
    vector<vector<int>> arr(n, vector<int>(m));
    int index = 0;
    for (int i = 0; i < x; ++i) {
        int z;
        cin >> z;
        if (i % 2 == 1) {
            index += z;
            continue;
        }
        for (int j = 0; j < z; ++j) {
            for (int k = 0; k < m; ++k) {
                arr[index + j][k] += 1;
            }
        }
        index += z;
    }

    index = 0;
    for (int i = 0; i < y; ++i) {
        int z;
        cin >> z;
        if (i % 2 == 1) {
            index += z;
            continue;
        }
        for (int j = 0; j < z; ++j) {
            for (int k = 0; k < n; ++k) {
                arr[k][index + j] += 1;
            }
        }
        index += z;
    }

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            char c = 'B';
            if (arr[i][j] % 2 == 1) c = 'W';
            cout << c;
        }
        cout << "\n";
    }

    return 0;
}