#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int LIMIT = 75000;
const int height = 18;
const int SEG_SIZE = (1 << height);
int seg[SEG_SIZE];

int find(int start, int end, int node, int l, int r) {
    if (start > r || end < l) {
        return 0;
    } else if (start >= l && end <= r) {
        return seg[node];
    }
    int mid = start + (end - start) / 2;
    int l_ret = find(start, mid, node * 2, l, r);
    int r_ret = find(mid + 1, end, node * 2 + 1, l, r);
    return l_ret + r_ret;
}

void update(int start, int end, int node, int index) {
    if (start > index || end < index) {
        return;
    }
    if (start == end) {
        seg[node] += 1;
        return;
    }
    int mid = start + (end - start) / 2;
    update(start, mid, node * 2, index);
    update(mid + 1, end, node * 2 + 1, index);
    seg[node] = seg[node * 2] + seg[node * 2 + 1];
}

void seg_init() { memset(seg, 0, sizeof(seg)); }

bool compare(const pair<int, int>& a, const pair<int, int>& b) {
    if (a.first == b.first) {
        return a.second > b.second;
    }
    return a.first < b.first;
}

vector<int> get_press_arr(const vector<pair<int, int>>& arr) {
    vector<int> result(arr.size());
    for (int i = 0; i < arr.size(); ++i) {
        result[i] = arr[i].second;
    }
    sort(result.begin(), result.end());
    result.erase(unique(result.begin(), result.end()), result.end());
    return result;
}

inline int get_press_index(const vector<int>& arr, int value) {
    return lower_bound(arr.begin(), arr.end(), value) - arr.begin();
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        seg_init();
        int n;
        cin >> n;
        vector<pair<int, int>> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i].first >> arr[i].second;
        }
        sort(arr.begin(), arr.end(), compare);

        vector<int> press = get_press_arr(arr);
        ll result = 0;
        for (int i = 0; i < n; ++i) {
            int press_index = get_press_index(press, arr[i].second) + 1;
            result += find(1, LIMIT, 1, press_index, LIMIT);
            update(1, LIMIT, 1, press_index);
        }

        cout << result << "\n";
    }

    return 0;
}