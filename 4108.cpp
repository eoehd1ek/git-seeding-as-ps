#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m;
vector<vector<char>> arr;
vector<vector<char>> result;
vector<pair<int, int>> xy{{-1, -1}, {-1, 0}, {-1, 1}, {0, -1}, {0, 1}, {1, -1}, {1, 0}, {1, 1}};

bool is_able(int i, int j) {
    return (i >= 0 && i < n && j >= 0 && j < m);
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    while (true) {
        cin >> n >> m;
        if (n == 0 && m == 0) break;

        arr = vector<vector<char>>(n, vector<char>(m));
        result = vector<vector<char>>(n, vector<char>(m));
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                cin >> arr[i][j];
            }
        }

        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                if (arr[i][j] == '*') {
                    result[i][j] = '*';
                    continue;
                } else {
                    result[i][j] = '0';
                }
                for (const pair<int, int>& p : xy) {
                    int next_i = i + p.first;
                    int next_j = j + p.second;
                    if (is_able(next_i, next_j) && arr[next_i][next_j] == '*') {
                        result[i][j] += 1;
                    }
                }
            }
        }

        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                cout << result[i][j];
            }
            cout << "\n";
        }
    }

    return 0;
}