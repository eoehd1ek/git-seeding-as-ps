#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    ll value, line, idx;

    bool operator<(const Node& other) const {
        return value < other.value;
    }
};

struct min_compare {
    bool operator()(const Node& a, const Node& b) {
        return a.value > b.value;
    }
};

struct max_compare {
    bool operator()(const Node& a, const Node& b) {
        return a.value < b.value;
    }
};

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, m;
    cin >> n >> m;
    vector<deque<Node>> arr(n, deque<Node>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j].value;
            arr[i][j].line = i;
            arr[i][j].idx = (i * m) + j;
        }
        sort(arr[i].begin(), arr[i].end());
    }

    // init
    priority_queue<Node, vector<Node>, min_compare> min_q;
    priority_queue<Node, vector<Node>, max_compare> max_q;
    for (int i = 0; i < n; ++i) {
        const Node node = arr[i][0];
        min_q.push(node);
        max_q.push(node);
    }

    // pop push and check
    ll result = LLONG_MAX;
    vector<bool> visited(n * m + 1);
    while (!min_q.empty() && !max_q.empty()) {
        Node min_node = min_q.top();
        while (!max_q.empty() && visited[max_q.top().idx]) {
            max_q.pop();
        }
        if (max_q.empty()) break;
        Node max_node = max_q.top();

        // check
        ll candidate = max_node.value - min_node.value;
        result = min(result, candidate);

        // pop and push
        min_q.pop();
        visited[min_node.idx] = true;
        int line = min_node.line;
        if (arr[line].empty()) break;

        Node add_node = arr[line].front();
        arr[line].pop_front();
        min_q.push(add_node);
        max_q.push(add_node);
    }
    cout << result << "\n";

    return 0;
}
