#define _CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;

struct Node {
    ll sum, l_max, r_max, total_max;
};

const int LIMIT = 100'000;
ll arr[LIMIT + 1];
Node seg[LIMIT * 4];

Node find(int start, int end, int node, int l, int r) {
    if (start > r || end < l) {
        return {0, -INF, -INF, -INF};
    }
    if (start >= l && end <= r) {
        return seg[node];
    }

    int mid = start + (end - start) / 2;
    const Node& l_node = find(start, mid, node * 2, l, r);
    const Node& r_node = find(mid + 1, end, node * 2 + 1, l, r);

    Node result;
    result.sum = l_node.sum + r_node.sum;
    result.l_max = max(l_node.l_max, l_node.sum + r_node.l_max);
    result.r_max = max(r_node.r_max, l_node.r_max + r_node.sum);
    result.total_max =
        max({l_node.total_max, r_node.total_max, l_node.r_max + r_node.l_max});
    return result;
}

void init(int start, int end, int node) {
    if (start == end) {
        seg[node].sum = arr[start];
        seg[node].l_max = arr[start];
        seg[node].r_max = arr[start];
        seg[node].total_max = arr[start];
        return;
    }

    int mid = start + (end - start) / 2;
    init(start, mid, node * 2);
    init(mid + 1, end, node * 2 + 1);

    Node& current = seg[node];
    const Node& l = seg[node * 2];
    const Node& r = seg[node * 2 + 1];

    current.sum = l.sum + r.sum;
    current.l_max = max(l.l_max, l.sum + r.l_max);
    current.r_max = max(r.r_max, l.r_max + r.sum);
    current.total_max = max({l.total_max, r.total_max, l.r_max + r.l_max});
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n;
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> arr[i];
    }

    const int START = 1;
    const int NODE = 1;
    init(START, n, NODE);

    int m;
    cin >> m;
    for (int i = 0; i < m; ++i) {
        int s, e;
        cin >> s >> e;

        const Node ret = find(START, n, NODE, s, e);
        ll result = ret.total_max;
        cout << result << "\n";
    }

    return 0;
}