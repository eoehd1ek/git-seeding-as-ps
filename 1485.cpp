#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Point {
    ll x, y;
    int index;
    bool operator<(const Point& o) const {
        if (x != o.x) return x < o.x;
        return y < o.y;
    }
};

const int n = 4;
vector<Point> arr(n);

ll ccw(const Point& a, const Point& b, const Point& c) {
    return (b.x - a.x) * (c.y - a.y) - (b.y - a.y) * (c.x - a.x);
}

ll get_distance(const Point& a, const Point& b) {
    ll first = a.x - b.x;
    ll second = a.y - b.y;
    return first * first + second * second;
}

bool compare(const Point& a, const Point& b) {
    ll c = ccw(arr[0], a, b);
    if (c == 0) {
        return get_distance(arr[0], a) < get_distance(arr[0], b);
    }
    return c > 0;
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
        for (int i = 0; i < n; i++) {
            cin >> arr[i].x >> arr[i].y;
        }
        sort(arr.begin(), arr.end());
        sort(arr.begin() + 1, arr.end(), compare);

        ll distance = get_distance(arr[0], arr[1]);
        int result = 1;
        for (int i = 1; i < n; ++i) {
            ll cur = get_distance(arr[i], arr[(i + 1) % n]);
            if (cur != distance) {
                result = 0;
                break;
            }
        }
        if (get_distance(arr[0], arr[2]) != get_distance(arr[1], arr[3])) {
            result = 0;
        }
        cout << result << "\n";
    }

    return 0;
}