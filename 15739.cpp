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
    vector<vector<int>> arr(n, vector<int>(n));
    vector<bool> visited(n * n + 1);
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> arr[i][j];
            visited[arr[i][j]] = true;
        }
    }

    int goal = n * (n * n + 1) / 2;
    bool is_magic = ((n * n) == accumulate(visited.begin(), visited.end(), 0));
    for (int i = 0; i < n; ++i) {
        int sum = 0;
        for (int j = 0; j < n; ++j) {
            sum += arr[i][j];
        }
        if (sum != goal) {
            is_magic = false;
        }
    }

    for (int j = 0; j < n; ++j) {
        int sum = 0;
        for (int i = 0; i < n; ++i) {
            sum += arr[i][j];
        }
        if (sum != goal) {
            is_magic = false;
        }
    }

    int sum = 0;
    for (int i = 0; i < n; ++i) {
        sum += arr[i][i];
    }
    if (sum != goal) {
        is_magic = false;
    }

    sum = 0;
    for (int i = 0; i < n; ++i) {
        sum += arr[i][n - i - 1];
    }
    if (sum != goal) {
        is_magic = false;
    }

    if (is_magic) {
        cout << "TRUE";
    } else {
        cout << "FALSE";
    }
    cout << "\n";

    return 0;
}