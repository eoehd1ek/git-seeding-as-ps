#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(int n, vector<vector<int>> edge) {
    vector<vector<int>> adj(n + 1);
    for (const vector<int>& e : edge) {
        adj[e[0]].push_back(e[1]);
        adj[e[1]].push_back(e[0]);
    }

    vector<int> visited(n + 1, INF);
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> q;
    q.push({0, 1});
    visited[1] = 0;
    while (!q.empty()) {
        auto [cost, current] = q.top();
        q.pop();

        if (visited[current] < cost) continue;

        const int next_cost = cost + 1;
        for (int next : adj[current]) {
            if (visited[next] <= next_cost) continue;

            q.push({next_cost, next});
            visited[next] = next_cost;
        }
    }

    int max_cost = 0;
    for (int i : visited) {
        if (i == INF) continue;
        max_cost = max(max_cost, i);
    }

    vector<int> result;
    for (int i = 1; i <= n; ++i) {
        if (visited[i] == max_cost) {
            result.push_back(i);
        }
    }
    return result.size();
}
