#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int LIMIT = 100'000;
const int height = 18;
vector<int> arr(LIMIT + 1);
vector<int> seg(1 << height);

int find(int start, int end, int node, int index) {
    if (start == end) {
        return start;
    }
    int mid = start + (end - start) / 2;
    if (index <= seg[node * 2]) {
        return find(start, mid, node * 2, index);
    } else {
        return find(mid + 1, end, node * 2 + 1, index - seg[node * 2]);
    }
}

void update(int start, int end, int node, int index) {
    if (start > index || end < index) {
        return;
    }
    if (start == end) {
        seg[node] = 0;
        return;
    }

    int mid = start + (end - start) / 2;
    update(start, mid, node * 2, index);
    update(mid + 1, end, node * 2 + 1, index);
    seg[node] = seg[node * 2] + seg[node * 2 + 1];
}

void seg_init(int start, int end, int node) {
    if (start == end) {
        seg[node] = 1;
        return;
    }

    int mid = start + (end - start) / 2;
    seg_init(start, mid, node * 2);
    seg_init(mid + 1, end, node * 2 + 1);
    seg[node] = seg[node * 2] + seg[node * 2 + 1];
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, k;
    cin >> n >> k;

    const int START = 1;
    const int NODE = 1;
    seg_init(START, n, NODE);

    int index = 1;
    vector<int> result;
    for (int i = 0; i < n; ++i) {
        int mod = n - i;
        index += k - 1;
        if (index % mod == 0) {
            index = mod;
        } else if (index > mod) {
            index %= mod;
        }

        int pop_num = find(START, n, NODE, index);
        result.push_back(pop_num);
        update(START, n, NODE, pop_num);
    }

    cout << "<";
    for (int i = 0; i < result.size() - 1; ++i) {
        cout << result[i] << ", ";
    }
    cout << result.back() << ">"
         << "\n";

    return 0;
}