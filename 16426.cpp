#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<pair<int, int>> xy{{0, 1}, {1, 0}, {0, -1}, {-1, 0}};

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
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
        }
    }

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (i == 0 || i == n - 1 || j == 0 || j == m - 1) {
                cout << 0 << " ";
                continue;
            }

            bool result = 1;
            for (const pair<int, int>& p : xy) {
                int next_i = i + p.first;
                int next_j = j + p.second;
                if (arr[i][j] >= arr[next_i][next_j]) {
                    result = 0;
                    break;
                }
            }
            cout << result << " ";
        }
        cout << "\n";
    }

    return 0;
}