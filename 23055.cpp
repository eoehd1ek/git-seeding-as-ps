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

    int n;
    cin >> n;
    vector<vector<char>> arr(n, vector<char>(n, ' '));
    for (int i = 0; i < n; ++i) {
        arr[0][i] = '*';
        arr[n - 1][i] = '*';
        arr[i][0] = '*';
        arr[i][n - 1] = '*';
    }

    for (int i = 0; i < n; ++i) {
        arr[i][i] = '*';
        arr[i][n - i - 1] = '*';
    }

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cout << arr[i][j];
        }
        cout << "\n";
    }

    return 0;
}