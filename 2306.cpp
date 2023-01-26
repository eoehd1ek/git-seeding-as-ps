#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int LIMIT = 500;
vector<vector<int>> dp(LIMIT + 1, vector<int>(LIMIT + 1, -1));
string s;
int n;

bool is_koi(char a, char b) {
    if ((a == 'a' && b == 't') || (a == 'g' && b == 'c')) {
        return true;
    }
    return false;
}

int dfs(int start, int end) {
    if (dp[start][end] != -1) return dp[start][end];

    int result = 0;
    // aXt || gXc
    if (is_koi(s[start], s[end])) {
        result = dfs(start + 1, end - 1) + 2;
    }
    for (int i = start; i < end; i++) {
        result = max(result, dfs(start, i) + dfs(i + 1, end));
    }

    dp[start][end] = result;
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

    cin >> s;
    n = s.size();
    int result = dfs(0, n - 1);
    cout << result << "\n";

    return 0;
}