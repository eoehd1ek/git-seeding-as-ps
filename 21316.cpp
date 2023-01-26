#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int n = 12;
vector<vector<int>> arr(n + 1);
vector<int> leaf;
vector<int> score(n + 1);
bool visited[n + 1];

void bfs(int n) {
    memset(visited, 0, sizeof(visited));
    queue<pair<int, int>> q;
    q.push({n, 0});
    visited[n] = true;
    while (!q.empty()) {
        int current = q.front().first;
        int depth = q.front().second;
        q.pop();

        score[current] += depth * depth;
        for (int next : arr[current]) {
            if (!visited[next]) {
                q.push({next, depth + 1});
                visited[next] = true;
            }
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

    for (int i = 0; i < n; i++) {
        int a, b;
        cin >> a >> b;
        arr[a].push_back(b);
        arr[b].push_back(a);
    }

    for (int i = 1; i <= n; i++) {
        bfs(i);
    }

    int result = 0;
    for (int i = n; i > 0; i--) {
        if (score[i] == 83) {
            result = i;
            break;
        }
    }

    cout << result << "\n";

    return 0;
}