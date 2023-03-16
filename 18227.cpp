#define _CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const int INF = 987'654'321;

vector<int> euler_start;
vector<int> euler_end;
vector<int> depth;
vector<vector<int>> next_arr;
vector<ll> seg;

void vector_init(int n) {
    euler_start = vector<int>(n + 1);
    euler_end = vector<int>(n + 1);
    depth = vector<int>(n + 1);
    next_arr = vector<vector<int>>(n + 1);
    int height = ceil(log2(n)) + 1;
    seg = vector<ll>(1 << height);
}

int visited_counter = 0;
void make_euler_dfs(int current) {
    visited_counter += 1;
    euler_start[current] = visited_counter;
    for (int next : next_arr[current]) {
        if (depth[next] != 0) continue;
        depth[next] = depth[current] + 1;
        make_euler_dfs(next);
    }
    euler_end[current] = visited_counter;
}

ll find(int start, int end, int node, int l, int r) {
    if (start > r || end < l) {
        return 0;
    }
    if (start >= l && end <= r) {
        return seg[node];
    }
    int mid = start + (end - start) / 2;
    return find(start, mid, node * 2, l, r) +
           find(mid + 1, end, node * 2 + 1, l, r);
}

void update(int start, int end, int node, int index) {
    if (start > index || end < index) return;
    seg[node] += 1;
    if (start == end) return;
    int mid = start + (end - start) / 2;
    update(start, mid, node * 2, index);
    update(mid + 1, end, node * 2 + 1, index);
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, head;
    cin >> n >> head;
    vector_init(n);
    for (int i = 0; i < n - 1; ++i) {
        int a, b;
        cin >> a >> b;
        next_arr[a].push_back(b);
        next_arr[b].push_back(a);
    }
    depth[head] = 1;
    make_euler_dfs(head);

    const int START = 1;
    const int NODE = 1;
    int q;
    cin >> q;
    for (int i = 0; i < q; ++i) {
        int a, b;
        cin >> a >> b;
        if (a == 1) {
            update(START, n, NODE, euler_start[b]);
        } else if (a == 2) {
            ll result =
                find(START, n, NODE, euler_start[b], euler_end[b]) * depth[b];
            cout << result << "\n";
        }
    }

    return 0;
}