#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int able(int i) {
    if (i < 0 || i > 100000) return false;
    return true;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int a, b, n, m;
    cin >> a >> b >> n >> m;

    queue<pair<int, int>> q;
    vector<int> dp(100001, INF);
    dp[n] = 0;
    q.push({n, 0});
    while (!q.empty()) {
        int i = q.front().first;
        int depth = q.front().second + 1;
        q.pop();

        int next = i + 1;
        if (able(next) && depth < dp[next]) {
            dp[next] = depth;
            q.push({next, depth});
        }
        next = i - 1;
        if (able(next) && depth < dp[next]) {
            dp[next] = depth;
            q.push({next, depth});
        }
        next = i + a;
        if (able(next) && depth < dp[next]) {
            dp[next] = depth;
            q.push({next, depth});
        }
        next = i + b;
        if (able(next) && depth < dp[next]) {
            dp[next] = depth;
            q.push({next, depth});
        }
        next = i - a;
        if (able(next) && depth < dp[next]) {
            dp[next] = depth;
            q.push({next, depth});
        }
        next = i - b;
        if (able(next) && depth < dp[next]) {
            dp[next] = depth;
            q.push({next, depth});
        }
        next = i * a;
        if (able(next) && depth < dp[next]) {
            dp[next] = depth;
            q.push({next, depth});
        }
        next = i * b;
        if (able(next) && depth < dp[next]) {
            dp[next] = depth;
            q.push({next, depth});
        }
    }
    int result = dp[m];
    cout << result << "\n";

    return 0;
}