#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<vector<int>> arr(10001);
vector<int> visited;

void init() {
    visited = vector<int>(10001, INF);
}

void bfs(int start) {
    init();
    queue<pair<int, int>> q;
    q.push({start, 0});
    visited[start] = 0;

    while (!q.empty()) {
        int current = q.front().first;
        int cost = q.front().second + 1;
        q.pop();

        for (int next : arr[current]) {
            if (cost >= visited[next]) continue;
            q.push({next, cost});
            visited[next] = cost;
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
    for (int i = 0; i < n; ++i) {
        int a, b;
        cin >> a >> b;
        arr[a].push_back(b);
    }

    while (true) {
        int a, b;
        cin >> a >> b;
        if (!a && !b) break;

        bfs(a);
        int result = visited[b];
        if (result == INF) {
            cout << "No\n";
            continue;
        }
        cout << "Yes " << result - 1 << "\n";
    }

    return 0;
}
