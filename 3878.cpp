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

bool is_cross(const Point &a, const Point &b, const Point &c, const Point &d) {
    int ab = ccw(a, b, c) * ccw(a, b, d);
    int cd = ccw(c, d, a) * ccw(c, d, b);
    if (ab == 0 && cd == 0) {
        pair<int, int> aa = {a.x, a.y};
        pair<int, int> bb = {b.x, b.y};
        pair<int, int> cc = {c.x, c.y};
        pair<int, int> dd = {d.x, d.y};
        if (aa > bb) swap(aa, bb);
        if (cc > dd) swap(cc, dd);
        return cc <= bb && aa <= dd;
    }
    return ab <= 0 && cd <= 0;
}

bool is_dot_in_hull(const Point &p, const vector<Point> &arr) {
    if (arr.size() <= 2) return false;
    ll ccw_result = ccw(p, arr[0], arr[1 % arr.size()]);
    for (int i = 1; i < arr.size(); i++) {
        ll current_ccw_result = ccw(p, arr[i], arr[(i + 1) % arr.size()]);
        if (current_ccw_result != ccw_result) {
            return false;
        }
    }
    return true;
}

vector<Point> get_hull(vector<Point> &arr) {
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
    if (arr.size() >= 2) {
        st.push(1);
    }
    for (int next = 2; next < arr.size(); next++) {
        while (st.size() >= 2) {
            int first = st.top();
            st.pop();
            int second = st.top();
            if (ccw(arr[second], arr[first], arr[next]) >= 0) {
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
        int n, m;
        cin >> n >> m;
        vector<Point> arr1(n);
        for (int i = 0; i < n; i++) {
            cin >> arr1[i].x >> arr1[i].y;
        }
        vector<Point> arr2(m);
        for (int i = 0; i < m; i++) {
            cin >> arr2[i].x >> arr2[i].y;
        }

        vector<Point> black = get_hull(arr1);
        vector<Point> white = get_hull(arr2);

        // 볼록 껍질이 하나도 생성되지 않은 경우.
        string result = "YES";
        if (black.size() < 3 && white.size() < 3) {
            if (is_cross(black.front(), black.back(), white.front(),
                         white.back())) {
                result = "NO";
            }
        } else {
            for (int i = 0; i < black.size(); i++) {
                const Point &black_first = black[i];
                const Point &black_second = black[(i + 1) % black.size()];

                for (int j = 0; j < white.size(); j++) {
                    const Point &white_first = white[j];
                    const Point &white_second = white[(j + 1) % white.size()];

                    if (is_cross(black_first, black_second, white_first,
                                 white_second)) {
                        result = "NO";
                        break;
                    }
                }
            }

            for (const Point &black_dot : black) {
                if (is_dot_in_hull(black_dot, white)) {
                    result = "NO";
                    break;
                }
            }

            for (const Point &white_dot : white) {
                if (is_dot_in_hull(white_dot, black)) {
                    result = "NO";
                    break;
                }
            }
        }

        cout << result << "\n";
    }

    return 0;
}