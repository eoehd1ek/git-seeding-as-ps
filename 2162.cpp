#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> parent;

ll ccw(const pair<ll, ll> &a, const pair<ll, ll> &b, const pair<ll, ll> &c) {
    ll op = a.first * b.second + b.first * c.second + c.first * a.second;
    op -= a.second * b.first + b.second * c.first + c.second * a.first;
    if (op > 0) {
        return 1;
    } else if (op == 0) {
        return 0;
    } else {
        return -1;
    }
}

bool is_intersect(pair<ll, ll> a, pair<ll, ll> b, pair<ll, ll> c,
                  pair<ll, ll> d) {
    ll ab = ccw(a, b, c) * ccw(a, b, d);
    ll cd = ccw(c, d, a) * ccw(c, d, b);
    if (ab == 0 && cd == 0) {
        if (a > b) swap(a, b);
        if (c > d) swap(c, d);
        return c <= b && a <= d;
    }
    return ab <= 0 && cd <= 0;
}

void init(int n) {
    parent = vector<int>(n + 1);
    for (int i = 1; i <= n; i++) {
        parent[i] = i;
    }
}

int find(int p) {
    if (p == parent[p]) return p;
    return parent[p] = find(parent[p]);
}

bool merge(int a, int b) {
    a = find(a);
    b = find(b);
    if (a == b) return false;

    if (a > b) swap(a, b);
    parent[b] = a;
    return true;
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
    init(n);

    vector<pair<pair<ll, ll>, pair<ll, ll>>> arr(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> arr[i].first.first >> arr[i].first.second >>
            arr[i].second.first >> arr[i].second.second;
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (i == j) continue;
            if (is_intersect(arr[i].first, arr[i].second, arr[j].first,
                             arr[j].second)) {
                merge(i, j);
            }
        }
    }

    vector<int> sum_arr(n + 1);
    for (int i = 1; i <= n; i++) {
        sum_arr[find(i)]++;
    }

    int result_count = 0;
    int result_max = 0;
    for (int i = 1; i <= n; i++) {
        if (sum_arr[i] > 0) {
            result_count++;
        }
        result_max = max(result_max, sum_arr[i]);
    }
    cout << result_count << "\n";
    cout << result_max << "\n";

    return 0;
}