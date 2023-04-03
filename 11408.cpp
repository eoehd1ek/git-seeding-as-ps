#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int LIMIT = 905;
vector<vector<int>> capacity(LIMIT, vector<int>(LIMIT));
vector<vector<int>> flow(LIMIT, vector<int>(LIMIT));
vector<vector<int>> cost(LIMIT, vector<int>(LIMIT));
vector<vector<int>> adj(LIMIT);

pair<int, int> min_cost(int start, int end) {
    int result_cost = 0;
    int match = 0;
    while (true) {
        vector<pair<int, int>> visited(LIMIT, {0, INF});
        vector<bool> is_inqueue(LIMIT);
        queue<int> q;
        q.push(start);
        is_inqueue[start] = true;
        visited[start].second = 0;
        while (!q.empty()) {
            int current = q.front();
            q.pop();
            is_inqueue[current] = false;
            for (int next : adj[current]) {
                if (capacity[current][next] - flow[current][next] > 0 && cost[current][next] + visited[current].second < visited[next].second) {
                    visited[next].first = current;
                    visited[next].second = cost[current][next] + visited[current].second;
                    if (!is_inqueue[next]) {
                        q.push(next);
                        is_inqueue[next] = true;
                    }
                }
            }
        }
        if (visited[end].first == 0) break;

        int min_flow = INF;
        for (int i = end; i != start; i = visited[i].first) {
            int prev_index = visited[i].first;
            min_flow = min(min_flow, capacity[prev_index][i] - flow[prev_index][i]);
        }

        for (int i = end; i != start; i = visited[i].first) {
            int prev_index = visited[i].first;
            result_cost += min_flow * cost[prev_index][i];
            flow[prev_index][i] += min_flow;
            flow[i][prev_index] -= min_flow;
        }
        match += min_flow;
    }
    return {match, result_cost};
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    const int START = 1;
    const int EMPLOYEE_START = 100;
    const int WORK_START = 500;
    const int END = 901;

    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        int employee = EMPLOYEE_START + i;

        adj[START].push_back(employee);
        adj[employee].push_back(START);
        capacity[START][employee] = 1;

        int work_count;
        cin >> work_count;
        for (int j = 0; j < work_count; ++j) {
            int work_num;
            cin >> work_num;
            int work = work_num + WORK_START;
            cin >> cost[employee][work];
            cost[work][employee] = -cost[employee][work];
            adj[employee].push_back(work);
            adj[work].push_back(employee);
            capacity[employee][work] = 1;
        }
    }

    for (int i = 1; i <= m; ++i) {
        int work = WORK_START + i;
        adj[work].push_back(END);
        adj[END].push_back(work);
        capacity[work][END] = 1;
    }

    pair<int, int> ret = min_cost(START, END);
    int match = ret.first;
    int work_cost = ret.second;
    cout << match << "\n"
         << work_cost;

    return 0;
}