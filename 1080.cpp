#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m;
vector<vector<char>> arr;
vector<vector<char>> other;

void change(int i, int j) {
    for (int x = i; x < i + 3; ++x) {
        for (int y = j; y < j + 3; ++y) {
            arr[x][y] = !(arr[x][y] - '0') + '0';
        }
    }
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n >> m;
    arr = vector<vector<char>>(n, vector<char>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
        }
    }

    other = vector<vector<char>>(n, vector<char>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> other[i][j];
        }
    }

    int result = 0;
    for (int i = 0; i < n - 2; ++i) {
        for (int j = 0; j < m - 2; ++j) {
            if (arr[i][j] == other[i][j]) continue;
            change(i, j);
            result += 1;
        }
    }
    if (arr != other) {
        result = -1;
    }
    cout << result << "\n";

    return 0;
}