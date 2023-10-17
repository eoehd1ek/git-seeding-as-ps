#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n;
int result = 0;
vector<bool> row;
vector<vector<int>> arr;

void calc() {
    int current = 0;
    for (int i = 0; i < n; ++i) {
        int line = 0;
        for (int j = 0; j < n; ++j) {
            if (row[j]) {
                line += !arr[i][j];
            } else {
                line += arr[i][j];
            }
        }
        current += max(line, n - line);
    }
    result = max(result, current);
}

void dfs(int depth) {
    if (depth == n) {
        calc();
        return;
    }

    row[depth] = true;
    dfs(depth + 1);
    row[depth] = false;
    dfs(depth + 1);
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
    arr = vector<vector<int>>(n, vector<int>(n));
    row = vector<bool>(n);
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        for (int j = 0; j < n; ++j) {
            arr[i][j] = s[j] == 'H';
        }
    }
    dfs(0);
    result = n * n - result;
    cout << result << "\n";

    return 0;
}