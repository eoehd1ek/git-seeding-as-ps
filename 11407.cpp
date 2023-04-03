#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int LIMIT = 305;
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
    const int STORE_START = 100;
    const int CUSTOMER_START = 200;
    const int END = 301;

    int n, m;
    cin >> n >> m;
    // 사람들이 사려는 책의 개수
    for (int i = 1; i <= n; ++i) {
        int customer = CUSTOMER_START + i;
        cin >> capacity[customer][END];
        adj[customer].push_back(END);
        adj[END].push_back(customer);
    }

    // 서점이 가진 도서 개수
    for (int i = 1; i <= m; ++i) {
        int store = STORE_START + i;
        cin >> capacity[START][store];
        adj[START].push_back(store);
        adj[store].push_back(START);
    }

    for (int i = 1; i <= m; ++i) {
        int store = STORE_START + i;
        for (int j = 1; j <= n; ++j) {
            int customer = CUSTOMER_START + j;
            cin >> capacity[store][customer];
        }
    }

    // 배송료
    for (int i = 1; i <= m; ++i) {
        int store = STORE_START + i;
        for (int j = 1; j <= n; ++j) {
            int customer = CUSTOMER_START + j;
            cin >> cost[store][customer];
            cost[customer][store] = -cost[store][customer];
            adj[store].push_back(customer);
            adj[customer].push_back(store);
        }
    }

    pair<int, int> ret = min_cost(START, END);
    int match = ret.first;
    int result_cost = ret.second;
    cout << match << "\n"
         << result_cost << "\n";

    return 0;
}