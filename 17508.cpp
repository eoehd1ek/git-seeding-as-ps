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
    vector<vector<int>> arr(n, vector<int>(m));
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        for (int j = 0; j < m; ++j) {
            arr[i][j] = s[j] - '0';
        }
    }

    bool is_able = true;
    int result = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            int next_i = n - i - 1;
            int next_j = m - j - 1;

            if (i == next_i && j == next_j && arr[i][j] != 8) is_able = false;
            if (arr[i][j] == 6) {
                if (arr[next_i][next_j] == 6) {
                    result += 1;
                } else if (arr[next_i][next_j] != 9) {
                    is_able = false;
                }
            } else if (arr[i][j] == 9) {
                if (arr[next_i][next_j] == 9) {
                    result += 1;
                } else if (arr[next_i][next_j] != 6) {
                    is_able = false;
                }
            } else if (arr[i][j] == 7) {
                if (arr[next_i][next_j] == 7) {
                    result += 1;
                } else {
                    is_able = false;
                }
            } else if (arr[i][j] == 8) {
                if (arr[next_i][next_j] != 8) {
                    is_able = false;
                }
            }
        }
    }

    if (is_able) {
        cout << result / 2;
    } else {
        cout << -1;
    }
    cout << "\n";

    return 0;
}