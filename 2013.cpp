#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

typedef pair<ll, ll> pll;

vector<int> parent;

void init(int n) {
    parent = vector<int>(n);
    for (int i = 0; i < n; i++) {
        parent[i] = i;
    }
}

int find(int n) {
    if (n == parent[n]) return n;
    return parent[n] = find(parent[n]);
}

bool merge(int a, int b) {
    a = find(a);
    b = find(b);
    if (a == b) return false;

    parent[b] = a;
    return true;
}

int ccw(pll a, pll b, pll c) {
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

bool is_intersect(pll a, pll b, pll c, pll d) {
    ll ab = ccw(a, b, c) * ccw(a, b, d);
    ll cd = ccw(c, d, a) * ccw(c, d, b);
    if (ab == 0 && cd == 0) {
        if (a > b) swap(a, b);
        if (c > d) swap(c, d);
        return c <= b && a <= d;
    }
    return false;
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
    vector<pair<pll, pll>> arr(n);
    for (int i = 0; i < n; i++) {
        double a, b, c, d;
        cin >> a >> b >> c >> d;

        arr[i].first.first = round(a * 100);
        arr[i].first.second = round(b * 100);
        arr[i].second.first = round(c * 100);
        arr[i].second.second = round(d * 100);
    }

    init(n);
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (ccw(arr[i].first, arr[i].second, arr[j].first) == 0 &&
                ccw(arr[i].first, arr[i].second, arr[j].second) == 0 &&
                ccw(arr[j].first, arr[j].second, arr[i].first) == 0 &&
                ccw(arr[j].first, arr[j].second, arr[i].second) == 0 &&
                is_intersect(arr[i].first, arr[i].second, arr[j].first,
                             arr[j].second)) {
                merge(i, j);
            }
        }
    }

    int result = 0;
    for (int i = 0; i < n; i++) {
        if (find(i) == i) {
            result++;
        }
    }
    cout << result << "\n";

    return 0;
}