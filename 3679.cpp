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
    int index;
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

ll ccw(const Point &a, const Point &b, const Point &c) {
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
        vector<Point> arr(n);
        for (int i = 0; i < n; i++) {
            cin >> arr[i].x >> arr[i].y;
            arr[i].index = i;
        }
        sort(arr.begin(), arr.end());

        for (int i = 1; i < n; i++) {
            arr[i].p = arr[i].x - arr[0].x;
            arr[i].q = arr[i].y - arr[0].y;
        }
        sort(arr.begin() + 1, arr.end());

        int pt = arr.size() - 1;
        for (int i = pt; i >= 1; i--) {
            if (ccw(arr[0], arr[pt], arr[pt - 1]) == 0) {
                pt--;
            } else {
                break;
            }
        }
        reverse(arr.begin() + pt, arr.end());
        
        for (const Point &i : arr) {
            cout << i.index << " ";
        }
        cout << "\n";
    }

    return 0;
}