#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

typedef pair<ll, ll> pll;

struct Node {
    pll a;
    pll b;
    ll cost;
};

bool compare(const Node& a, const Node& b) { return a.cost < b.cost; }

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
    int ab = ccw(a, b, c) * ccw(a, b, d);
    int cd = ccw(c, d, a) * ccw(c, d, b);
    if (ab == 0 && cd == 0) {
        if (a > b) swap(a, b);
        if (c > d) swap(c, d);
        return c <= b && a <= d;
    }
    return ab <= 0 && cd <= 0;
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
    vector<Node> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i].a.first >> arr[i].a.second >> arr[i].b.first >>
            arr[i].b.second >> arr[i].cost;
    }
    sort(arr.begin(), arr.end(), compare);

    ll result = 0;
    for (int i = 0; i < n; i++) {
        int m = 0;
        for (int j = i + 1; j < n; j++) {
            if (is_intersect(arr[i].a, arr[i].b, arr[j].a, arr[j].b)) {
                m++;
            }
        }
        result += (m + 1) * arr[i].cost;
    }
    cout << result << "\n";

    return 0;
}