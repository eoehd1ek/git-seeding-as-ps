#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    ll t, a, b;
};

bool one_compare(const Node& a, const Node& b) {
    return a.a + a.b > b.a + b.b;
}

bool time_compare(const Node& a, const Node& b) {
    return a.t < b.t;
}

vector<ll> a_seg;
vector<ll> b_seg;

ll find(int start, int end, int node, int l, int r, const vector<ll>& seg) {
    if (l > end || r < start) return 0;
    if (l <= start && end <= r) return seg[node];

    int mid = start + (end - start) / 2;
    ll left = find(start, mid, node * 2, l, r, seg);
    ll right = find(mid + 1, end, node * 2 + 1, l, r, seg);
    return max(left, right);
}

void update(int start, int end, int node, int index, ll value, vector<ll>& seg) {
    if (index > end || index < start) return;

    if (start == end) {
        seg[node] = max(seg[node], value);
        return;
    }

    int mid = start + (end - start) / 2;
    update(start, mid, node * 2, index, value, seg);
    update(mid + 1, end, node * 2 + 1, index, value, seg);
    seg[node] = max(seg[node * 2], seg[node * 2 + 1]);
}

vector<int> pressed_index;
void init_press(const vector<Node>& arr) {
    for (int i = 0; i < arr.size(); ++i) {
        pressed_index.push_back(arr[i].t);
    }
    sort(pressed_index.begin(), pressed_index.end());
    pressed_index.erase(unique(pressed_index.begin(), pressed_index.end()), pressed_index.end());
}

int get_press(int time) {
    return lower_bound(pressed_index.begin(), pressed_index.end(), time) - pressed_index.begin() + 1;
}

int get_cover_press_index(int time) {
    return upper_bound(pressed_index.begin(), pressed_index.end(), time) - pressed_index.begin();
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    ll n, d;
    cin >> n >> d;
    vector<Node> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].t >> arr[i].a >> arr[i].b;
    }

    // 하나만 골라서 최대점수
    sort(arr.begin(), arr.end(), one_compare);
    ll result = arr.front().a + arr.front().b;

    // 시간으로 정렬
    sort(arr.begin(), arr.end(), time_compare);

    // arr index 좌표 압축
    init_press(arr);

    vector<Node> pressed_arr = arr;
    for (int i = 0; i < n; ++i) {
        pressed_arr[i].t = get_press(arr[i].t);
    }

    const int START = 1;
    const int NODE = 1;
    int height = ceil(log2(pressed_index.size())) + 1;
    b_seg = vector<ll>(1 << height);
    // seg update
    for (int i = 0; i < n; ++i) {
        update(START, pressed_index.size(), NODE, pressed_arr[i].t, pressed_arr[i].b, b_seg);
    }

    // i == a가 가장 크다고 가정.
    for (int i = 0; i < n; ++i) {
        int diff_time = d - arr[i].t;
        int other_time_index = get_cover_press_index(diff_time);

        ll a_value = arr[i].a;
        ll b_value = find(START, pressed_index.size(), NODE, 1, other_time_index, b_seg);
        result = max(result, (a_value + b_value));
    }
    cout << result << "\n";

    return 0;
}
