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
        if ((1LL * q * o.p) != (1LL * p * o.q)) {
            return (1LL * q * o.p) < (1LL * p * o.q);
        }
        if (x != o.x) {
            return x < o.x;
        }
        return y < o.y;
    }
};

// 2-1x 3-1y  -  2-1y 3-1x
ll ccw(const Point& a, const Point& b, const Point& c) {
    return 1LL * (b.x - a.x) * (c.y - a.y) - 1LL * (b.y - a.y) * (c.x - a.x);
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
    vector<Point> arr;
    for (int i = 0; i < n; i++) {
        char ch;
        int a, b;
        cin >> a >> b >> ch;
        if (ch == 'Y') {
            arr.push_back({a, b, 0, 0});
        }
    }

    sort(arr.begin(), arr.end());
    for (int i = 1; i < arr.size(); i++) {
        arr[i].p = arr[i].x - arr[0].x;
        arr[i].q = arr[i].y - arr[0].y;
    }

    sort(arr.begin() + 1, arr.end());

    vector<Point> exp_dot;
    stack<int> st;
    st.push(0);
    st.push(1);
    for (int next = 2; next < arr.size(); next++) {
        while (st.size() >= 2) {
            int first = st.top();
            st.pop();
            int second = st.top();
            if (ccw(arr[second], arr[first], arr[next]) >= 0) {
                st.push(first);
                break;
            } else {
                exp_dot.push_back(arr[first]);
            }
        }
        st.push(next);
    }

    int result = st.size() + exp_dot.size();
    cout << result << "\n";

    sort(exp_dot.begin(), exp_dot.end());
    stack<Point> result_st;
    for (const Point& p : exp_dot) {
        result_st.push(p);
    }
    while (!st.empty()) {
        result_st.push(arr[st.top()]);
        st.pop();
    }

    while (!result_st.empty()) {
        Point p = result_st.top();
        result_st.pop();
        cout << p.x << " " << p.y << "\n";
    }

    return 0;
}