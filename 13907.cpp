#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int N_LIMIT = 1000;
const int K_LIMIT = 1000;
vector<vector<pair<int, int>>> next_arr(N_LIMIT + 1);
vector<vector<int>> dp(N_LIMIT + 1, vector<int>(K_LIMIT + 1, INF));
vector<pair<int, int>> end_dp;
struct Node {
    int current;
    int k;
    int cost;
};

struct compare {
    bool operator()(const Node& a, const Node& b) {
        if (a.k == b.k) {
            return a.cost > b.cost;
        }
        return a.k > b.k;
    }
};

bool erase_compare(const pair<int, int>& a, const pair<int, int>& b) {
    return a.first == b.first;
}

void dijkstra(int start_node) {
    priority_queue<Node, vector<Node>, compare> q;
    dp[start_node][0] = 0;

    for (int i = 0; i < K_LIMIT; i++) {
        for (int node_index = 1; node_index <= N_LIMIT; node_index++) {
            if (dp[node_index][i] != INF) {
                q.push({node_index, i, dp[node_index][i]});
            }
        }

        while (!q.empty()) {
            int current = q.top().current;
            int k = q.top().k;
            int cost = q.top().cost;
            q.pop();

            if (cost > dp[current][k]) continue;
            int next_k = k + 1;
            for (const pair<int, int>& p : next_arr[current]) {
                int next = p.first;
                int next_cost = cost + p.second;
                if (next_cost < dp[next][next_k]) {
                    dp[next][next_k] = next_cost;
                }
            }
        }
    }
}

int get_minimum_tex(int total_increase) {
    int result = INF;
    for (const pair<int, int>& p : end_dp) {
        result = min(result, p.first + p.second * total_increase);
    }
    return result;
}

void make_end_dp(int end_node) {
    for (int i = 1; i <= K_LIMIT; i++) {
        if (dp[end_node][i] != INF) {
            end_dp.push_back({dp[end_node][i], i});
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

    int n, m, k;
    cin >> n >> m >> k;

    int start_node, end_node;
    cin >> start_node >> end_node;

    for (int i = 0; i < m; i++) {
        int a, b, c;
        cin >> a >> b >> c;
        next_arr[a].push_back({b, c});
        next_arr[b].push_back({a, c});
    }

    for (int i = 1; i <= N_LIMIT; i++) {
        sort(next_arr[i].begin(), next_arr[i].end());
        next_arr[i].erase(
            unique(next_arr[i].begin(), next_arr[i].end(), erase_compare),
            next_arr[i].end());
    }

    dijkstra(start_node);
    make_end_dp(end_node);
    int result = get_minimum_tex(0);
    cout << result << "\n";

    int total_increase = 0;
    for (int i = 0; i < k; i++) {
        int increase;
        cin >> increase;
        total_increase += increase;

        int result = get_minimum_tex(total_increase);
        cout << result << "\n";
    }

    return 0;
}