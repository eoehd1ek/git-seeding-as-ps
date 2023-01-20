#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const ll LIMIT = 200'001;
const ll MOD = 1'000'000'007;
vector<ll> arr;
vector<ll> index_seg;
vector<ll> distance_seg;

void vector_init(int n) {
    arr = vector<ll>(n + 1);
    int height = ceil(log2(LIMIT + 1)) + 1;
    index_seg = vector<ll>(1 << height);
    distance_seg = vector<ll>(1 << height);
}

void index_update(int start, int end, int node, int index) {
    if (start > index || end < index) {
        return;
    }
    if (start == end) {
        index_seg[node]++;
        return;
    }
    int mid = start + (end - start) / 2;
    index_update(start, mid, node * 2, index);
    index_update(mid + 1, end, node * 2 + 1, index);
    index_seg[node] = index_seg[node * 2] + index_seg[node * 2 + 1];
}

void distance_update(int start, int end, int node, int index) {
    if (start > index || end < index) {
        return;
    }
    if (start == end) {
        distance_seg[node] += index;
        return;
    }
    int mid = start + (end - start) / 2;
    distance_update(start, mid, node * 2, index);
    distance_update(mid + 1, end, node * 2 + 1, index);
    distance_seg[node] = distance_seg[node * 2] + distance_seg[node * 2 + 1];
}

ll index_find(int start, int end, int node, int l, int r) {
    if (start > r || end < l) {
        return 0;
    }
    if (start >= l && end <= r) {
        return index_seg[node];
    }
    int mid = start + (end - start) / 2;
    return index_find(start, mid, node * 2, l, r) +
           index_find(mid + 1, end, node * 2 + 1, l, r);
}

ll distance_find(int start, int end, int node, int l, int r) {
    if (start > r || end < l) {
        return 0;
    }
    if (start >= l && end <= r) {
        return distance_seg[node];
    }
    int mid = start + (end - start) / 2;
    return distance_find(start, mid, node * 2, l, r) +
           distance_find(mid + 1, end, node * 2 + 1, l, r);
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
    int n;
    cin >> n;
    vector_init(n);
    for (int i = 1; i <= n; i++) {
        cin >> arr[i];
        arr[i]++;
    }

    index_update(START, LIMIT, NODE, arr[1]);
    distance_update(START, LIMIT, NODE, arr[1]);
    ll result = 1;
    for (int i = 2; i <= n; i++) {
        ll left = (index_find(START, LIMIT, NODE, 1, arr[i] - 1) * arr[i]) -
                  distance_find(START, LIMIT, NODE, 1, arr[i] - 1);
        ll right = distance_find(START, LIMIT, NODE, arr[i], LIMIT) -
                   (index_find(START, LIMIT, NODE, arr[i], LIMIT) * arr[i]);

        ll cost = (left + right) % MOD;
        result = (result * cost) % MOD;
        index_update(START, LIMIT, NODE, arr[i]);
        distance_update(START, LIMIT, NODE, arr[i]);
    }

    cout << result << "\n";

    return 0;
}