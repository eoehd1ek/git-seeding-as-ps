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
    vector<vector<int>> arr(n + 1, vector<int>(129, -1));
    for (int i = 0; i < m; ++i) {
        int a, c;
        char b;
        cin >> a >> b >> c;
        arr[a][b] = c;
    }

    int result_min = 0;
    int result_max = 0;
    for (int i = 1; i <= n; ++i) {
        // 최소인 경우
        if (arr[i]['P'] == 1 && arr[i]['M'] == 0) {
            result_min += 1;
        }

        // 최대인 경우
        if (arr[i]['P'] != 0 && arr[i]['M'] != 1) {
            result_max += 1;
        }
    }
    cout << result_min << " " << result_max << "\n";

    return 0;
}
