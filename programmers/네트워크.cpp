#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

void bfs(int start, vector<vector<int>>& adj, vector<bool>& visited) {
    queue<int> q;
    q.push(start);
    visited[start] = true;
    while (!q.empty()) {
        int current = q.front();
        q.pop();

        for (int i = 0; i < adj[current].size(); ++i) {
            bool able = adj[current][i];
            if (!able) continue;
            if (visited[i]) continue;

            q.push(i);
            visited[i] = true;
        }
    }
}

int solution(int n, vector<vector<int>> computers) {
    vector<bool> visited(n);
    int result = 0;
    for (int i = 0; i < n; ++i) {
        if (visited[i]) continue;

        result += 1;
        bfs(i, computers, visited);
    }
    return result;
}
