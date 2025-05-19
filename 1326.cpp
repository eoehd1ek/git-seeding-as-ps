#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n;
vector<int> arr;
vector<int> visited;

bool able(int i) {
    if (i < 1 || i > n) return false;
    return true;
}

void bfs(int start) {
    queue<pair<int, int>> q;
    q.push({start, 0});
    visited[start] = 0;

    while (!q.empty()) {
        int current = q.front().first;
        int cost = q.front().second + 1;
        q.pop();

        for (int next = current + arr[current]; able(next); next += arr[current]) {
            if (cost >= visited[next]) continue;
            q.push({next, cost});
            visited[next] = cost;
        }
        for (int next = current - arr[current]; able(next); next -= arr[current]) {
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

    cin >> n;
    arr = vector<int>(n + 1);
    visited = vector<int>(n + 1, INF);
    for (int i = 1; i <= n; ++i) {
        cin >> arr[i];
    }

    int start, end;
    cin >> start >> end;

    bfs(start);

    if (visited[end] == INF) {
        cout << "-1\n";
        return 0;
    }

    int result = visited[end];
    cout << result << "\n";

    return 0;
}
