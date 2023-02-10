#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll get_distance(const pair<int, int> &a, const pair<int, int> &b) {
    return (a.first - b.first) * (a.first - b.first) +
           (a.second - b.second) * (a.second - b.second);
}

bool is_dot_in_circle(const pair<int, int> dot, const pair<int, int> circle_dot,
                      int r) {
    ll distance = get_distance(dot, circle_dot);
    return distance < r * r;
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
        pair<int, int> start, end;
        cin >> start.first >> start.second >> end.first >> end.second;

        int n;
        cin >> n;
        int result = 0;
        for (int i = 0; i < n; i++) {
            pair<int, int> dot;
            int r;
            cin >> dot.first >> dot.second >> r;

            bool start_is_in = is_dot_in_circle(start, dot, r);
            bool end_is_in = is_dot_in_circle(end, dot, r);
            result += start_is_in ^ end_is_in;
        }
        cout << result << "\n";
    }

    return 0;
}