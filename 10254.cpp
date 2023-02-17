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
        } else if (y != o.y) {
            return y < o.y;
        }
        return x < o.x;
    }
};

ll ccw(const Point& a, const Point& b, const Point& c) {
    return (b.x - a.x) * (c.y - a.y) - (b.y - a.y) * (c.x - a.x);
}

ll ccw(const Point& a, const Point& b, const Point& c, const Point& d) {
    Point first = {b.x - a.x, b.y - a.y};
    Point second = {d.x - c.x, d.y - c.y};
    return first.x * second.y - first.y * second.x;
}

ll get_distance(const Point& a, const Point& b) {
    return (a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y);
}

vector<Point> get_hull(vector<Point>& arr) {
    sort(arr.begin(), arr.end());
    for (int i = 1; i < arr.size(); i++) {
        arr[i].p = arr[i].x - arr[0].x;
        arr[i].q = arr[i].y - arr[0].y;
    }
    sort(arr.begin() + 1, arr.end());

    int pt = arr.size() - 1;
    for (; pt >= 1; pt--) {
        if (ccw(arr[0], arr[pt], arr[pt - 1]) != 0) break;
    }
    reverse(arr.begin() + pt, arr.end());

    stack<int> st;
    st.push(0);
    st.push(1);
    for (int next = 2; next < arr.size(); next++) {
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

    vector<Point> result;
    while (!st.empty()) {
        result.push_back(arr[st.top()]);
        st.pop();
    }

    return result;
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
        int n;
        cin >> n;
        vector<Point> arr(n);
        for (int i = 0; i < n; i++) {
            cin >> arr[i].x >> arr[i].y;
        }

        vector<Point> hull = get_hull(arr);

        Point result_first, result_second;
        ll max_distance = 0;
        int a = 0;
        int b = 1;
        for (int i = 0; i < hull.size() * 2 + 1; i++) {
            ll current_distance = get_distance(hull[a], hull[b]);
            if (current_distance > max_distance) {
                max_distance = current_distance;
                result_first = hull[a];
                result_second = hull[b];
            }

            int a_next = (a + 1) % hull.size();
            int b_next = (b + 1) % hull.size();

            ll ccw_ret = ccw(hull[a], hull[a_next], hull[b], hull[b_next]);
            if (ccw_ret > 0) {
                a = a_next;
            } else if (ccw_ret < 0) {
                b = b_next;
            } else {
                a = a_next;
                b = b_next;
            }
        }

        cout << result_first.x << " " << result_first.y << " "
             << result_second.x << " " << result_second.y << "\n";
    }

    return 0;
}