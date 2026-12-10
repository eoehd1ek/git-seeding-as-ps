#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<pair<int, int>> xy = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};

int n, m, loop_cnt;

bool able(int i, int j) {
    if (i < 0 || j < 0 || i >= n || j >= m) return false;
    return true;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n >> m >> loop_cnt;

    vector<vector<char>> arr(n, vector<char>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
        }
    }

    // 0초 시점 폭탄 정보
    vector<vector<int>> result = vector<vector<int>>(n, vector<int>(m, -1));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (arr[i][j] == 'O') {
                result[i][j] = 0;
            }
        }
    }

    for (int current_loop = 2; current_loop <= loop_cnt; ++current_loop) {
        vector<vector<int>> next = result;

        if (current_loop % 2 == 0) {
            // 폭탄 설치
            for (int i = 0; i < n; ++i) {
                for (int j = 0; j < m; ++j) {
                    if (next[i][j] == -1) {
                        next[i][j] = current_loop;
                    }
                }
            }
        } else {
            // 폭탄 폭파
            for (int i = 0; i < n; ++i) {
                for (int j = 0; j < m; ++j) {
                    if (result[i][j] + 3 != current_loop) continue;

                    next[i][j] = -1;
                    for (const pair<int, int>& p : xy) {
                        int ni = i + p.first;
                        int nj = j + p.second;
                        if (able(ni, nj)) {
                            next[ni][nj] = -1;
                        }
                    }
                }
            }
        }

        result = next;
    }

    // 출력
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (result[i][j] == -1) {
                cout << ".";
            } else {
                cout << "O";
            }
        }
        cout << "\n";
    }

    return 0;
}
