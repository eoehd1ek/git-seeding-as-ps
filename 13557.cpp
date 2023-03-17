#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const int INF = 987'654'321;

struct Node {
    ll sum, l_max, r_max, total_max;
};

vector<ll> arr;
vector<Node> seg;

void vector_init(int n) {
    arr = vector<ll>(n + 1);
    int height = ceil(log2(n)) + 1;
    seg = vector<Node>(1 << height);
}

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

void seg_init(int start, int end, int node) {
    if (start == end) {
        seg[node].sum = arr[start];
        seg[node].l_max = arr[start];
        seg[node].r_max = arr[start];
        seg[node].total_max = arr[start];
        return;
    }

    int mid = start + (end - start) / 2;
    seg_init(start, mid, node * 2);
    seg_init(mid + 1, end, node * 2 + 1);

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
    vector_init(n);
    for (int i = 1; i <= n; ++i) {
        cin >> arr[i];
    }
    const int START = 1;
    const int NODE = 1;
    seg_init(START, n, NODE);

    int m;
    cin >> m;
    for (int q = 0; q < m; ++q) {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;

        ll result = -INF;
        /*  안 겹치는 경우 (y1, x2) 간격 사이 sum 값을 더해서 결과를 구하기
            x1    y1
            |-----|     x2   y2
                        |----|
        */
        if (y1 < x2) {
            ll left_r_max = find(START, n, NODE, x1, y1).r_max;
            ll mid_sum = find(START, n, NODE, y1 + 1, x2 - 1).sum;
            ll right_l_max = find(START, n, NODE, x2, y2).l_max;
            result = left_r_max + mid_sum + right_l_max;
        } else {
            /*  겹치는 경우, 여러 경우의 최대값 구하기
                x1    y1
                |------|
                    |------|
                    x2     y2
            */
            ll left_r_max_to_mid_l_max =
                find(START, n, NODE, x1, x2 - 1).r_max +
                find(START, n, NODE, x2, y1).l_max;

            ll mid_max = find(START, n, NODE, x2, y1).total_max;

            ll mid_r_max_to_right_l_max =
                find(START, n, NODE, x2, y1).r_max +
                find(START, n, NODE, y1 + 1, y2).l_max;

            ll union_max = find(START, n, NODE, x1, x2 - 1).r_max +
                           find(START, n, NODE, x2, y1).sum +
                           find(START, n, NODE, y1 + 1, y2).l_max;

            result = max({left_r_max_to_mid_l_max, mid_max,
                          mid_r_max_to_right_l_max, union_max});
        }
        cout << result << "\n";
    }

    return 0;
}