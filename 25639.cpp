#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 10e11;

struct Node {
    ll l, r, total_max;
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
        return {INF, -INF, -INF};
    }
    if (start >= l && end <= r) {
        return seg[node];
    }
    int mid = start + (end - start) / 2;
    const Node& left = find(start, mid, node * 2, l, r);
    const Node& right = find(mid + 1, end, node * 2 + 1, l, r);

    Node result;
    result.l = min(left.l, right.l);
    result.r = max(left.r, right.r);
    result.total_max = max({left.total_max, right.total_max, right.r - left.l});
    return result;
}

void update(int start, int end, int node, int index, ll value) {
    if (start > index || end < index) {
        return;
    }
    if (start == end) {
        seg[node].l = value;
        seg[node].r = value;
        return;
    }
    int mid = start + (end - start) / 2;
    update(start, mid, node * 2, index, value);
    update(mid + 1, end, node * 2 + 1, index, value);

    Node& current = seg[node];
    const Node& left = seg[node * 2];
    const Node& right = seg[node * 2 + 1];

    current.l = min(left.l, right.l);
    current.r = max(left.r, right.r);
    current.total_max =
        max({left.total_max, right.total_max, right.r - left.l});
}

void seg_init(int start, int end, int node) {
    if (start == end) {
        seg[node].l = arr[start];
        seg[node].r = arr[start];
        return;
    }

    int mid = start + (end - start) / 2;
    seg_init(start, mid, node * 2);
    seg_init(mid + 1, end, node * 2 + 1);

    Node& current = seg[node];
    const Node& left = seg[node * 2];
    const Node& right = seg[node * 2 + 1];

    current.l = min(left.l, right.l);
    current.r = max(left.r, right.r);
    current.total_max =
        max({left.total_max, right.total_max, right.r - left.l});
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

    int q;
    cin >> q;
    while (q-- > 0) {
        ll a, b, c;
        cin >> a >> b >> c;
        if (a == 1) {
            update(START, n, NODE, b, c);
        } else if (a == 2) {
            ll result = find(START, n, NODE, b, c).total_max;
            cout << result << "\n";
        }
    }

    return 0;
}