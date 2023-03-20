#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    ll x, y;
    int index;
    bool operator<(const Node& other) const {
        if (x != other.x) {
            return x < other.x;
        }
        return y < other.y;
    }
};

vector<Node> arr;
vector<ll> seg;
vector<ll> result;

void vector_init(int n) {
    arr = vector<Node>(n);
    result = vector<ll>(n, INF);
}

void seg_init(int n) {
    int height = ceil(log2(n)) + 1;
    seg = vector<ll>(1 << height, -INF);
}

void update(int start, int end, int node, int index, ll value) {
    if (start > index || end < index) {
        return;
    }
    if (start == end) {
        seg[node] = value;
        return;
    }

    int mid = start + (end - start) / 2;
    update(start, mid, node * 2, index, value);
    update(mid + 1, end, node * 2 + 1, index, value);

    seg[node] = max(seg[node * 2], seg[node * 2 + 1]);
}

ll find(int start, int end, int node, int l, int r) {
    if (start > r || end < l) {
        return -INF;
    }
    if (start >= l && end <= r) {
        return seg[node];
    }

    int mid = start + (end - start) / 2;
    return max(find(start, mid, node * 2, l, r),
               find(mid + 1, end, node * 2 + 1, l, r));
}

void calc_min_distance_point() {
    int n = arr.size();
    seg_init(n);
    vector<ll> press_y(n);
    for (int i = 0; i < n; ++i) {
        press_y[i] = arr[i].y;
    }
    sort(arr.begin(), arr.end());
    sort(press_y.begin(), press_y.end());
    press_y.erase(unique(press_y.begin(), press_y.end()), press_y.end());
    for (int i = 0; i < n - 1; ++i) {
        if (arr[i].x == arr[i + 1].x && arr[i].y == arr[i + 1].y) {
            result[arr[i].index] = 0;
            result[arr[i + 1].index] = 0;
        }
    }

    const int START = 1;
    const int NODE = 1;
    for (int i = 0; i < n; ++i) {
        int press_convert_y =
            lower_bound(press_y.begin(), press_y.end(), arr[i].y) -
            press_y.begin();
        ll max_value = find(START, n, NODE, 0, press_convert_y + 1);

        ll candidate = arr[i].x + arr[i].y - max_value;
        result[arr[i].index] = min(result[arr[i].index], candidate);
        update(START, n, NODE, press_convert_y + 1, arr[i].x + arr[i].y);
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

    int n;
    cin >> n;
    vector_init(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].x >> arr[i].y;
        arr[i].index = i;
    }

    calc_min_distance_point();
    // 방향을 바꿔서 다시 계산
    for (int i = 0; i < n; ++i) {
        arr[i].x = -arr[i].x;
    }
    calc_min_distance_point();

    for (int i = 0; i < n; ++i) {
        arr[i].y = -arr[i].y;
    }
    calc_min_distance_point();

    for (int i = 0; i < n; ++i) {
        arr[i].x = -arr[i].x;
    }
    calc_min_distance_point();

    for (int i = 0; i < n; ++i) {
        cout << result[i] << "\n";
    }

    return 0;
}