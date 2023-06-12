#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Point {
    int x, y;
    int index;
    bool operator<(const Point& o) const {
        if (x != o.x) return x < o.x;
        return y < o.y;
    }
};

vector<Point> arr;

ll ccw(const Point& a, const Point& b, const Point& c) {
    return (b.x - a.x) * (c.y - a.y) - (b.y - a.y) * (c.x - a.x);
}

ll distance(const Point& a, const Point& b) {
    ll first = a.x - b.x;
    ll second = a.y - b.y;
    return first * first + second * second;
}

bool compare(const Point& a, const Point& b) {
    ll c = ccw(arr[0], a, b);
    if (c == 0) {
        return distance(arr[0], a) < distance(arr[0], b);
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

    int n;
    cin >> n;
    arr = vector<Point>(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].x >> arr[i].y;
        arr[i].index = i;
    }

    int current_floor = 1;
    vector<int> result(n);
    while (arr.size() >= 3) {
        sort(arr.begin(), arr.end());
        sort(arr.begin() + 1, arr.end(), compare);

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
        if (st.size() <= 2) break;

        while (!st.empty()) {
            result[arr[st.top()].index] = current_floor;
            st.pop();
        }

        vector<Point> next;
        for (const Point& p : arr) {
            if (result[p.index] != 0) continue;
            next.push_back(p);
        }
        arr = next;
        current_floor += 1;
    }

    for (int i : result) {
        cout << i << " ";
    }
    cout << "\n";

    return 0;
}