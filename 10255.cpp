#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

set<pair<ll, ll>> dots;
bool is_overlabing;

int ccw(const pair<ll, ll> &a, const pair<ll, ll> &b, const pair<ll, ll> &c) {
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

void insert_intersect(pair<ll, ll> a, pair<ll, ll> b, pair<ll, ll> c,
                      pair<ll, ll> d) {
    if (a > b) swap(a, b);
    if (c > d) swap(c, d);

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
            dots.insert({c.first, c.second});
            return;
        } else if (a == d && c <= a) {
            dots.insert({a.first, a.second});
            return;
        } else {
            is_overlabing = true;
            return;
        }
    }

    double x = px / p;
    double y = py / p;
    dots.insert({x, y});
    return;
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
        dots.clear();
        is_overlabing = false;

        ll left, top, right, bottom;
        cin >> left >> bottom >> right >> top;

        pair<ll, ll> a, b;
        cin >> a.first >> a.second >> b.first >> b.second;

        // 위쪽 가로
        if (is_intersect(a, b, {left, top}, {right, top})) {
            insert_intersect(a, b, {left, top}, {right, top});
        }
        // 오른쪽 세로
        if (is_intersect(a, b, {right, top}, {right, bottom})) {
            insert_intersect(a, b, {right, top}, {right, bottom});
        }
        // 아래쪽 가로
        if (is_intersect(a, b, {right, bottom}, {left, bottom})) {
            insert_intersect(a, b, {right, bottom}, {left, bottom});
        }
        // 왼쪽 세로
        if (is_intersect(a, b, {left, bottom}, {left, top})) {
            insert_intersect(a, b, {left, bottom}, {left, top});
        }

        if (is_overlabing) {
            cout << 4;
        } else {
            cout << dots.size();
        }
        cout << "\n";
    }
    
    return 0;
}