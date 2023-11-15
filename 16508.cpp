#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

string s;
int n;
int result = INF;
vector<vector<int>> contain_char;
vector<pair<int, string>> arr;

void dfs(vector<int> left, int start, int cost) {
    for (int i = start; i < n; ++i) {
        dfs(left, i + 1, cost);

        vector<int> current_left = left;
        bool is_use = false;
        for (int j = 0; j < 26; ++j) {
            if (current_left[j] == 0 || contain_char[i][j] == 0) continue;

            current_left[j] -= min(current_left[j], contain_char[i][j]);
            is_use = true;
        }
        if (!is_use) continue;

        int next_cost = cost + arr[i].first;
        int sum = accumulate(current_left.begin(), current_left.end(), 0);
        if (sum == 0) {
            result = min(result, next_cost);
            continue;
        }

        dfs(current_left, i + 1, next_cost);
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

    cin >> s;
    vector<int> left(26);
    for (char c : s) {
        left[c - 'A'] += 1;
    }

    cin >> n;
    arr.resize(n);
    contain_char = vector<vector<int>>(n, vector<int>(26));
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first >> arr[i].second;

        for (char c : arr[i].second) {
            contain_char[i][c - 'A'] += 1;
        }
    }

    dfs(left, 0, 0);
    if (result == INF) result = -1;
    cout << result << "\n";

    return 0;
}
