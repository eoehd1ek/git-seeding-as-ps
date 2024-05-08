#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<vector<int>> dp;

int f(int n, int m) {
    if (n == 1 && m == 1) return 0;
    int& result = dp[n][m];
    if (result != -1) return result;
    result = 0;
    for (int i = 1; i < n; ++i) {
        if (f(i, n - i) == 0) result = 1;
    }
    for (int i = 1; i < m; ++i) {
        if (f(i, m - i) == 0) result = 1;
    }
    return result;
}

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
    dp = vector<vector<int>>(101, vector<int>(101, -1));
    int result = f(n, m);
    if (result == 1) {
        cout << "A";
    } else {
        cout << "B";
    }
    cout << "\n";

    return 0;
}