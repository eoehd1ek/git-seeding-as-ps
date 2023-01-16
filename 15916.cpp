#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

typedef pair<ll, ll> pll;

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

pair<double, double> get_intersect(pll a, pll b, pll c, pll d) {
    double px =
        (a.first * b.second - a.second * b.first) * (c.first - d.first) -
        (c.first * d.second - c.second * d.first) * (a.first - b.first);
    double py =
        (a.first * b.second - a.second * b.first) * (c.second - d.second) -
        (c.first * d.second - c.second * d.first) * (a.second - b.second);
    double p = (a.first - b.first) * (c.second - d.second) -
               (a.second - b.second) * (c.first - d.first);

    if (p == 0) {
        if (b == c && a <= c) {
            return {c.first, c.second};
        } else if (a == d && c <= a) {
            return {a.first, a.second};
        }
        return {INF, INF};
    } else {
        double x = px / p;
        double y = py / p;
        return {x, y};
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
    vector<ll> arr(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> arr[i];
    }

    ll k;
    cin >> k;

    bool is_intersecting = false;
    for (ll i = 0; i < n; i++) {
        pll a = {i, arr[i]};
        pll b = {i + 1, arr[i + 1]};
        pll c = {i, i * k};
        pll d = {i + 1, (i + 1) * k};
        if (is_intersect(a, b, c, d)) {
            pair<double, double> ret = get_intersect(a, b, c, d);
            if (ret.first != 0 || ret.second != 0) {
                is_intersecting = true;
                break;
            }
        }
    }

    if (is_intersecting) {
        cout << "T";
    } else {
        cout << "F";
    }
    cout << "\n";

    return 0;
}