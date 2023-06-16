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

    int g_n, g_m;
    cin >> g_n >> g_m;
    int g = g_n * g_m;

    int p_n, p_m;
    cin >> p_n >> p_m;
    int p = p_n * p_m;

    vector<vector<char>> arr(n, vector<char>(m));
    int g_count = 0;
    int p_count = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
            if (arr[i][j] == 'G') {
                g_count += 1;
            } else if (arr[i][j] == 'P') {
                p_count += 1;
            }
        }
    }

    bool result = (p_count != p);
    cout << result << "\n";

    return 0;
}