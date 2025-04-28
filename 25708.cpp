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
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
        }
    }

    vector<int> row_sum(n);
    for (int i = 0; i < n; ++i) {
        int sum = 0;
        for (int j = 0; j < m; ++j) {
            sum += arr[i][j];
        }
        row_sum[i] = sum;
    }

    vector<int> col_sum(m);
    for (int j = 0; j < m; ++j) {
        int sum = 0;
        for (int i = 0; i < n; ++i) {
            sum += arr[i][j];
        }
        col_sum[j] = sum;
    }

    int result = -INF;
    for (int i = 0; i < n; ++i) {
        for (int ii = i + 1; ii < n; ++ii) {
            for (int j = 0; j < m; ++j) {
                for (int jj = j + 1; jj < m; ++jj) {
                    int sum =
                        row_sum[i] + row_sum[ii] + col_sum[j] + col_sum[jj] - arr[i][j] - arr[i][jj] - arr[ii][j] - arr[ii][jj];

                    int green_count = (ii - i - 1) * (jj - j - 1);
                    int candidate = sum + green_count;
                    result = max(result, candidate);
                }
            }
        }
    }
    cout << result << "\n";

    return 0;
}
