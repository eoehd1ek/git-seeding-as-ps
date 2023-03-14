#define _CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;

struct Node {
    ll sum, l_max, r_max, total_max;
};

const int LIMIT = 100'000;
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

void update(int start, int end, int node, int index, ll value) {
    if (start > index || end < index) {
        return;
    }
    if (start == end) {
        seg[node].sum = value;
        seg[node].l_max = value;
        seg[node].r_max = value;
        seg[node].total_max = value;
        return;
    }

    int mid = start + (end - start) / 2;
    update(start, mid, node * 2, index, value);
    update(mid + 1, end, node * 2 + 1, index, value);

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

    const int START = 1;
    const int NODE = 1;

    int n, q, u, v;
    cin >> n >> q >> u >> v;
    for (int i = 1; i <= n; ++i) {
        ll x;
        cin >> x;
        update(START, n, NODE, i, x * u + v);
    }

    for (int i = 0; i < q; ++i) {
        int cmd, a;
        ll b;
        cin >> cmd >> a >> b;
        if (cmd == 0) {
            const Node& ret = find(START, n, NODE, a, b);
            ll result = ret.total_max - v;
            cout << result << "\n";
        } else if (cmd == 1) {
            update(START, n, NODE, a, b * u + v);
        }
    }

    return 0;
}