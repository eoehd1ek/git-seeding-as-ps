#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

void fun(vector<vector<int>>& arr, int end_i, int end_j) {
    for (int i = 0; i <= end_i; ++i) {
        for (int j = 0; j <= end_j; ++j) {
            arr[i][j] = !arr[i][j];
        }
    }
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n;
    cin >> n;
    vector<vector<int>> arr(n, vector<int>(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            char c;
            cin >> c;
            arr[i][j] = c - '0';
        }
    }

    int result = 0;
    for (int i = n - 1; i >= 0; --i) {
        for (int j = n - 1; j >= 0; --j) {
            if (arr[i][j] == 0) continue;
            result += 1;
            fun(arr, i, j);
        }
    }
    cout << result << "\n";

    return 0;
}