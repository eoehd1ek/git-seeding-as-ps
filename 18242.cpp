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
    int i_top = 0;
    int i_low = INF;
    int j_top = 0;
    int j_low = INF;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
            if (arr[i][j] == '#') {
                i_top = max(i_top, i);
                i_low = min(i_low, i);
                j_top = max(j_top, j);
                j_low = min(j_low, j);
            }
        }
    }

    string result;
    for (int j = j_low; j <= j_top; ++j) {
        if (arr[i_top][j] == '.') {
            result = "DOWN";
        }
    }

    for (int j = j_low; j <= j_top; ++j) {
        if (arr[i_low][j] == '.') {
            result = "UP";
        }
    }

    for (int i = i_low; i <= i_top; ++i) {
        if (arr[i][j_low] == '.') {
            result = "LEFT";
        }
    }
    for (int i = i_low; i <= i_top; ++i) {
        if (arr[i][j_top] == '.') {
            result = "RIGHT";
        }
    }

    cout << result << "\n";

    return 0;
}