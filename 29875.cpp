#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n;
vector<int> arr;
vector<vector<bool>> dp;

int get_color(int number, int color) {
    if (color == 0) {
        return 1;
    } else if (color == 1) {
        if (number == 0) {
            return 0;
        } else {
            return 2;
        }
    } else if (color == 2) {
        if (number == 0) {
            return 3;
        } else {
            return 2;
        }
    } else if (color == 3) {
        if (number == 0) {
            return 3;
        } else {
            return 0;
        }
    }
}

void dfs(int current, int color) {
    if (dp[current][color]) return;
    dp[current][color] = true;
    if (current == n) return;

    if (arr[current] == -1) {
        int zero_color = get_color(0, color);
        int one_color = get_color(1, color);
        dfs(current + 1, zero_color);
        dfs(current + 1, one_color);
    } else {
        int next_color = get_color(arr[current], color);
        dfs(current + 1, next_color);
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

    cin >> n;
    arr = vector<int>(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    dp = vector<vector<bool>>(n + 1, vector<bool>(4));
    dfs(0, 0);

    for (int i = 0; i < 4; ++i) {
        string result = "EI";
        if (dp[n][i]) {
            result = "JAH";
        }
        cout << result << "\n";
    }

    return 0;
}