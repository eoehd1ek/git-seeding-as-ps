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

    int result = 0;
    for (int i = 0; i < m - 2; ++i) {
        for (int j = i + 1; j < m - 1; ++j) {
            for (int k = j + 1; k < m; ++k) {
                int sum = 0;
                for (int l = 0; l < n; ++l) {
                    sum += max({arr[l][i], arr[l][j], arr[l][k]});
                }
                result = max(result, sum);
            }
        }
    }
    cout << result << "\n";

    return 0;
}