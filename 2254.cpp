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
    bool operator<(const Point &o) const {
        if ((ll)q * o.p != (ll)p * o.q) {
            return (ll)q * o.p < (ll)p * o.q;
        }
        if (y != o.y) {
            return y < o.y;
        }
        return x < o.x;
    }
};

// 2-1x 3-1y 2-1y 3-1x
ll ccw(const Point &a, const Point &b, const Point &c) {
    ll p =
        ((ll)b.x - a.x) * ((ll)c.y - a.y) - ((ll)b.y - a.y) * ((ll)c.x - a.x);
    if (p > 0) {
        return 1;
    } else if (p == 0) {
        return 0;
    }
    return -1;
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
    Point prison;
    cin >> prison.x >> prison.y;
    vector<Point> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i].x >> arr[i].y;
    }

    int result = 0;
    while (arr.size() >= 3) {
        for (int i = 0; i < arr.size(); i++) {
            arr[i].p = 0;
            arr[i].q = 0;
        }
        sort(arr.begin(), arr.end());

        for (int i = 1; i < arr.size(); i++) {
            arr[i].p = arr[i].x - arr[0].x;
            arr[i].q = arr[i].y - arr[0].y;
        }
        sort(arr.begin() + 1, arr.end());

        // 예외 정렬
        int pt = arr.size() - 1;
        for (; pt >= 1; pt--) {
            if (ccw(arr[0], arr[pt], arr[pt - 1]) != 0) break;
        }
        reverse(arr.begin() + pt, arr.end());

        vector<Point> poped_dots;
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
                    poped_dots.push_back(arr[first]);
                }
            }
            st.push(next);
        }

        vector<int> dots;
        while (!st.empty()) {
            dots.push_back(st.top());
            st.pop();
        }

        bool is_prison_in = true;
        ll ccw_result = ccw(prison, arr[dots[0]], arr[dots[1]]);
        for (int i = 1; i < dots.size(); i++) {
            int first = i;
            int second = (i + 1) % dots.size();
            ll current_ccw_result =
                ccw(prison, arr[dots[first]], arr[dots[second]]);
            if (current_ccw_result != ccw_result) {
                is_prison_in = false;
                break;
            }
        }

        if (!is_prison_in) {
            break;
        }

        result++;
        arr = poped_dots;
    }

    cout << result << "\n";

    return 0;
}