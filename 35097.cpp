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

    vector<vector<int>> sum(101, vector<int>(101));
    for (int i = 1; i <= 100; ++i) {
        for (int j = 1; j <= 100; ++j) {
            int target = i * j;
            sum[i][j] = sum[i - 1][j] + sum[i][j - 1] - sum[i - 1][j - 1] + target;
        }
    }

    while (true) {
        int n;
        cin >> n;
        if (n == 0) break;

        int result = sum[n][n];
        cout << result << "\n";
    }

    return 0;
}
