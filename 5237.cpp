#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<vector<int>> arr;
vector<bool> visited;

void bfs(int start) {
    queue<int> q;
    q.push(start);
    visited[start] = true;
    while (!q.empty()) {
        int current = q.front();
        q.pop();
        for (int next : arr[current]) {
            if (visited[next]) continue;
            q.push(next);
            visited[next] = true;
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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n, m;
        cin >> n >> m;
        arr = vector<vector<int>>(n);
        visited = vector<bool>(n);
        for (int i = 0; i < m; ++i) {
            int a, b;
            cin >> a >> b;
            arr[a].push_back(b);
            arr[b].push_back(a);
        }
        bfs(0);

        string result = "Connected.";
        for (int i = 0; i < n; ++i) {
            if (!visited[i]) {
                result = "Not connected.";
                break;
            }
        }
        cout << result << "\n";
    }

    return 0;
}
