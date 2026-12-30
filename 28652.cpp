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

    vector<vector<char>> arr(n, vector<char>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
        }
    }

    vector<vector<int>> row(n);
    for (int i = 0; i < n; ++i) {
        int cnt = 0;
        for (int j = 0; j < m; ++j) {
            if (arr[i][j] == '#') {
                cnt += 1;
            } else {
                if (cnt == 0) continue;
                row[i].push_back(cnt);
                cnt = 0;
            }
        }
        if (cnt == 0) continue;
        row[i].push_back(cnt);
    }

    vector<vector<int>> col(m);
    for (int j = 0; j < m; ++j) {
        int cnt = 0;
        for (int i = 0; i < n; ++i) {
            if (arr[i][j] == '#') {
                cnt += 1;
            } else {
                if (cnt == 0) continue;
                col[j].push_back(cnt);
                cnt = 0;
            }
        }
        if (cnt == 0) continue;
        col[j].push_back(cnt);
    }

    for (int i = 0; i < n; ++i) {
        cout << row[i].size();
        for (int j : row[i]) {
            cout << " " << j;
        }
        cout << "\n";
    }
    cout << "\n";

    for (int j = 0; j < m; ++j) {
        cout << col[j].size();
        for (int i : col[j]) {
            cout << " " << i;
        }
        cout << "\n";
    }

    return 0;
}
