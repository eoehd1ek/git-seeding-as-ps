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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n, m;
        cin >> n >> m;

        vector<vector<char>> arr(n, vector<char>(m));
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                cin >> arr[i][j];
            }
        }

        int result = 0;
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m - 2; ++j) {
                if (arr[i][j] == '>' && arr[i][j + 1] == 'o' && arr[i][j + 2] == '<') {
                    result += 1;
                }
            }
        }

        for (int j = 0; j < m; ++j) {
            for (int i = 0; i < n - 2; ++i) {
                if (arr[i][j] == 'v' && arr[i + 1][j] == 'o' && arr[i + 2][j] == '^') {
                    result += 1;
                }
            }
        }
        cout << result << "\n";
    }

    return 0;
}