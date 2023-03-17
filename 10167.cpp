#define _CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;

struct Node {
    ll sum, l_max, r_max, total_max;
};

struct Point {
    int x, y;
    ll w;
    bool operator<(const Point& o) const {
        if (y != o.y) {
            return y < o.y;
        }
        return x < o.x;
    }
};

const int LIMIT = 3000;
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
        seg[node].sum += value;
        seg[node].l_max += value;
        seg[node].r_max += value;
        seg[node].total_max += value;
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

void seg_init() { memset(seg, 0, sizeof(seg)); }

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
    vector<int> x_arr(n);
    vector<int> y_arr(n);
    vector<Point> arr(n);
    for (int i = 0; i < n; ++i) {
        int x, y, w;
        cin >> x >> y >> w;
        x_arr[i] = x;
        y_arr[i] = y;
        arr[i] = {x, y, w};
    }

    sort(x_arr.begin(), x_arr.end());
    x_arr.erase(unique(x_arr.begin(), x_arr.end()), x_arr.end());
    sort(y_arr.begin(), y_arr.end());
    y_arr.erase(unique(y_arr.begin(), y_arr.end()), y_arr.end());

    for (int i = 0; i < n; ++i) {
        int x_index =
            lower_bound(x_arr.begin(), x_arr.end(), arr[i].x) - x_arr.begin();
        int y_index =
            lower_bound(y_arr.begin(), y_arr.end(), arr[i].y) - y_arr.begin();
        arr[i].x = x_index;
        arr[i].y = y_index;
    }
    sort(arr.begin(), arr.end());

    const int START = 0;
    const int NODE = 1;
    ll result = 0;
    for (int i = 0; i < n; ++i) {
        // 같은 가로열인 경우 스킵
        if (i > 0 && arr[i - 1].y == arr[i].y) continue;

        seg_init();
        for (int j = i; j < n; ++j) {
            update(START, n - 1, NODE, arr[j].x, arr[j].w);

            // y 라인이 바뀌기 전, 또는 마지막 점에 도달한 경우
            // 사각형 범위 안 최고값 계산
            if (j == n - 1 || arr[j].y != arr[j + 1].y) {
                result = max(result, seg[1].total_max);
            }
        }
    }
    cout << result << "\n";

    return 0;
}