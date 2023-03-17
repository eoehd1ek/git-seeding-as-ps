#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const int INF = 987'654'321;

// 'L' = 0, 'R' = 1
struct Node {
    ll left_sum, right_sum, total_max, length;
    bool l, r;
};

vector<Node> seg;

void update(int start, int end, int node, int index) {
    if (start > index || end < index) {
        return;
    }
    if (start == end) {
        seg[node].l ^= 1;
        seg[node].r ^= 1;
        return;
    }

    int mid = start + (end - start) / 2;
    update(start, mid, node * 2, index);
    update(mid + 1, end, node * 2 + 1, index);

    Node& current = seg[node];
    const Node& left = seg[node * 2];
    const Node& right = seg[node * 2 + 1];

    current.length = left.length + right.length;
    current.l = left.l;
    current.r = right.r;
    current.left_sum = left.left_sum;
    current.right_sum = right.right_sum;
    current.total_max = max(left.total_max, right.total_max);
    // 앞 뒤가 다른 스탭인 경우
    if (left.r != right.l) {
        current.total_max =
            max(current.total_max, left.right_sum + right.left_sum);
        if (left.left_sum == left.length) {
            current.left_sum = left.left_sum + right.left_sum;
        }
        if (right.right_sum == right.length) {
            current.right_sum = left.right_sum + right.right_sum;
        }
    }
}

void seg_init(int start, int end, int node) {
    if (start == end) {
        seg[node] = {1, 1, 1, 1, 0, 0};
        return;
    }

    int mid = start + (end - start) / 2;
    seg_init(start, mid, node * 2);
    seg_init(mid + 1, end, node * 2 + 1);

    Node& current = seg[node];
    const Node& left = seg[node * 2];
    const Node& right = seg[node * 2 + 1];

    current.length = left.length + right.length;
    current.l = left.l;
    current.r = right.r;
    current.left_sum = left.left_sum;
    current.right_sum = right.right_sum;
    current.total_max = max(left.total_max, right.total_max);
    // 앞 뒤가 다른 스탭인 경우
    if (left.r != right.l) {
        current.total_max =
            max(current.total_max, left.right_sum + right.left_sum);
        if (left.left_sum == left.length) {
            current.left_sum = left.left_sum + right.left_sum;
        }
        if (right.right_sum == right.length) {
            current.right_sum = left.right_sum + right.right_sum;
        }
    }
}

void seg_init(int n) {
    int height = ceil(log2(n)) + 1;
    seg = vector<Node>(1 << height);
    seg_init(1, n, 1);
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, q;
    cin >> n >> q;
    seg_init(n);

    const int START = 1;
    const int NODE = 1;
    for (int i = 0; i < q; ++i) {
        int index;
        cin >> index;
        update(START, n, NODE, index);
        ll result = seg[NODE].total_max;
        cout << result << "\n";
    }

    return 0;
}