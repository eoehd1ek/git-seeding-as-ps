#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Point {
    int x, y;
    int p, q;
    bool operator<(const Point& o) const {
        if (((ll)q * o.p) != ((ll)p * o.q)) {
            return ((ll)q * o.p) < ((ll)p * o.q);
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

    int n, r;
    cin >> n >> r;
    vector<Point> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i].x >> arr[i].y;
    }

    if (n == 2) {
        double result = get_distance(arr[0], arr[1]);
        result = result + result + (2 * r * M_PI);
        cout.precision(9);
        cout << fixed;
        cout << result << "\n";
    } else {
        sort(arr.begin(), arr.end());
        for (int i = 1; i < n; i++) {
            arr[i].p = arr[i].x - arr[0].x;
            arr[i].q = arr[i].y - arr[0].y;
        }
        sort(arr.begin() + 1, arr.end());

        stack<int> st;
        st.push(0);
        st.push(1);
        for (int next = 2; next < n; next++) {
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

        vector<Point> hull_point;
        while (!st.empty()) {
            hull_point.push_back(arr[st.top()]);
            st.pop();
        }

        double result = 0;
        int hull_size = hull_point.size();
        for (int i = 0; i < hull_size; i++) {
            result +=
                get_distance(hull_point[i], hull_point[(i + 1) % hull_size]);
        }

        result += 2 * r * M_PI;
        cout.precision(9);
        cout << fixed;
        cout << result << "\n";
    }
    
    return 0;
}