#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Point {
    ll x, y;
    ll p, q;
    bool operator<(const Point& o) const {
        if (q * o.p != p * o.q) {
            return q * o.p < p * o.q;
        }
        if (y != o.y) {
            return y < o.y;
        }
        return x < o.x;
    }
};

ll ccw(const Point& a, const Point& b, const Point& c) {
    return (b.x - a.x) * (c.y - a.y) - (b.y - a.y) * (c.x - a.x);
}

double ccw(const Point& a, const Point& b, const Point& c, const Point& d) {
    Point first = {b.x - a.x, b.y - a.y};
    Point second = {d.x - c.x, d.y - c.y};
    return first.x * second.y - first.y * second.x;
}

double get_distance(const Point& a, const Point& b) {
    return sqrt((a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y));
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
    vector<Point> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].x >> arr[i].y;
    }
    sort(arr.begin(), arr.end());

    for (int i = 1; i < n; ++i) {
        arr[i].p = arr[i].x - arr[0].x;
        arr[i].q = arr[i].y - arr[0].y;
    }
    sort(arr.begin() + 1, arr.end());

    int pt = arr.size() - 1;
    for (; pt >= 1; --pt) {
        if (ccw(arr[0], arr[pt], arr[pt - 1]) != 0) break;
    }
    reverse(arr.begin() + pt, arr.end());

    stack<int> st;
    st.push(0);
    st.push(1);
    for (int next = 2; next < arr.size(); ++next) {
        while (st.size() >= 2) {
            int first = st.top();
            st.pop();
            int second = st.top();
            if (ccw(arr[second], arr[first], arr[next]) > 0) {
                st.push(first);
                break;
            }
        }
        st.push(next);
    }

    vector<Point> hull;
    while (!st.empty()) {
        hull.push_back(arr[st.top()]);
        st.pop();
    }

    double result = DBL_MAX;
    for (int i = 0; i < hull.size(); ++i) {
        int a = i;
        int b = (i + 1) % hull.size();
        double line_size = get_distance(hull[a], hull[b]);
        double max_distance = 0;
        for (int j = 0; j < hull.size(); ++j) {
            double distance = abs(ccw(hull[a], hull[b], hull[j]) / line_size);
            max_distance = max(max_distance, distance);
        }
        result = min(result, max_distance);
    }

    cout.precision(8);
    cout << fixed;
    cout << result << "\n";

    return 0;
}