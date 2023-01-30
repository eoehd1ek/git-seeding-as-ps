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
        if (y != o.y) {
            return y < o.y;
        }
        return x < o.x;
    }
};

// 2-1x 3-1y  -  2-1y 3-1x
ll ccw(const Point& a, const Point& b, const Point& c) {
    return 1LL * (b.x - a.x) * (c.y - a.y) - 1LL * (b.y - a.y) * (c.x - a.x);
}

const int LIMIT = 100'000;
Point arr[LIMIT + 1];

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
    for (int i = 0; i < n; i++) {
        cin >> arr[i].x >> arr[i].y;
    }

    sort(arr, arr + n);
    for (int i = 1; i < n; i++) {
        arr[i].p = arr[i].x - arr[0].x;
        arr[i].q = arr[i].y - arr[0].y;
    }

    sort(arr + 1, arr + n);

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

    int result = st.size();
    cout << result << "\n";

    return 0;
}