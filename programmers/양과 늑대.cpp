#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int result = 0;
vector<bool> visited;
vector<vector<int>> adj;
vector<int> is_wolf;

void dfs(int pick, int sheep, int wolf) {
    result = max(result, sheep);

    visited[pick] = true;
    for (int i = 0; i < visited.size(); ++i) {
        if (!visited[i]) continue;

        for (int j : adj[i]) {
            if (visited[j]) continue;

            if (is_wolf[j] == 0) {
                dfs(j, sheep + 1, wolf);
            } else {
                if (sheep > wolf + 1) {
                    dfs(j, sheep, wolf + 1);
                }
            }
        }
    }

    visited[pick] = false;
}

int solution(vector<int> info, vector<vector<int>> edges) {
    is_wolf = info;
    visited = vector<bool>(info.size() + 1);
    adj = vector<vector<int>>(info.size() + 1);
    for (const vector<int>& edge : edges) {
        adj[edge[0]].push_back(edge[1]);
    }

    dfs(0, 1, 0);

    return result;
}
