#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m, k;

bool is_lose(char current, char opponent) {
    if (current == opponent) return false;
    if (current == 'R' && opponent == 'P') return true;
    if (current == 'S' && opponent == 'R') return true;
    if (current == 'P' && opponent == 'S') return true;
    return false;
}

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= m) return false;
    return true;
}

vector<pair<int, int>> xy = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        cin >> n >> m >> k;

        vector<vector<char>> arr(n, vector<char>(m));
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                cin >> arr[i][j];
            }
        }

        while (k-- > 0) {
            vector<vector<char>> next = arr;
            for (int i = 0; i < n; ++i) {
                for (int j = 0; j < m; ++j) {
                    for (const pair<int, int>& p : xy) {
                        int ni = i + p.first;
                        int nj = j + p.second;
                        if (!able(ni, nj)) continue;
                        if (is_lose(arr[i][j], arr[ni][nj])) {
                            next[i][j] = arr[ni][nj];
                            break;
                        }
                    }
                }
            }
            arr = next;
        }

        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                cout << arr[i][j];
            }
            cout << "\n";
        }
        cout << "\n";
    }

    return 0;
}
