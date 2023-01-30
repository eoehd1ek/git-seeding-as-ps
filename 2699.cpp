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
        if ((q * o.p) != (p * o.q)) {
            return (q * o.p) > (p * o.q);
        }
        if (y != o.y) {
            return y > o.y;
        }
        return x < o.x;
    }
};

const int LIMIT = 1000;
Point arr[LIMIT + 1];

// 2-1x 3-1y  -  2-1y 3-1x
ll ccw(const Point& a, const Point& b, const Point& c) {
    return (b.x - a.x) * (c.y - a.y) - (b.y - a.y) * (c.x - a.x);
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
        for (int i = 0; i < n; i++) {
            cin >> arr[i].x >> arr[i].y;
            arr[i].p = 0;
            arr[i].q = 0;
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
                if (ccw(arr[second], arr[first], arr[next]) < 0) {
                    st.push(first);
                    break;
                }
            }
            st.push(next);
        }

        stack<int> result;
        while (!st.empty()) {
            result.push(st.top());
            st.pop();
        }

        cout << result.size() << "\n";
        while (!result.empty()) {
            cout << arr[result.top()].x << " " << arr[result.top()].y << "\n";
            result.pop();
        }
    }

    return 0;
}