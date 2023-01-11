#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> seg;

bool compare(const pair<int, int> &a, const pair<int, int> &b) {
    if (a.first == b.first) {
        return a.second > b.second;
    }
    return a.first < b.first;
}

void update(int start, int end, int node, int index, int value) {
    if (start > index || end < index) {
        return;
    }
    if (start == end) {
        seg[node] = max(seg[node], value);
        return;
    }
    int mid = start + (end - start) / 2;
    update(start, mid, node * 2, index, value);
    update(mid + 1, end, node * 2 + 1, index, value);
    seg[node] = max(seg[node * 2], seg[node * 2 + 1]);
}

int find(int start, int end, int node, int l, int r) {
    if (start > r || end < l) {
        return 0;
    }
    if (start >= l && end <= r) return seg[node];
    int mid = start + (end - start) / 2;
    int result_l = find(start, mid, node * 2, l, r);
    int result_r = find(mid + 1, end, node * 2 + 1, l, r);
    return max(result_l, result_r);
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
    int height = ceil(log2(n)) + 1;
    seg = vector<int>(1 << height);
    vector<pair<int, int>> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i].first;
        arr[i].second = i + 1;
    }
    sort(arr.begin(), arr.end(), compare);

    for (int i = 0; i < n; i++) {
        int index = arr[i].second;
        int max_value = 0;
        if (i != 0) {
            max_value = find(1, n, 1, 1, index - 1);
        }
        update(1, n, 1, index, max_value + 1);
    }

    int result = find(1, n, 1, 1, n);
    cout << result << "\n";

    return 0;
}