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

    int n, m;
    cin >> n >> m;
    vector<vector<int>> arr(n + 1);
    for (int i = 0; i < m; ++i) {
        int a, b;
        cin >> a >> b;
        arr[b].push_back(a);
    }

    int x;
    cin >> x;
    vector<bool> visited(n + 1);
    queue<int> q;
    q.push(x);
    visited[x] = true;
    int result = 0;
    while (!q.empty()) {
        int current = q.front();
        q.pop();
        for (int next : arr[current]) {
            if (visited[next]) continue;
            q.push(next);
            visited[next] = true;
            result += 1;
        }
    }
    cout << result << "\n";

    return 0;
}
