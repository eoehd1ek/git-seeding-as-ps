#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

double get_distance(const pair<int, int>& a, const pair<int, int>& b) {
    return sqrt((a.first - b.first) * (a.first - b.first) + (a.second - b.second) * (a.second - b.second));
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
        pair<int, int> me;
        vector<pair<int, int>> arr;
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                char c;
                cin >> c;
                if (c == 's') {
                    me = {i, j};
                } else if (c == 'p') {
                    arr.push_back({i, j});
                }
            }
        }

        double result_distance = INF;
        pair<int, int> result;
        for (const auto& p : arr) {
            double current_distance = get_distance(me, p);
            if (current_distance < result_distance) {
                result_distance = current_distance;
                result = p;
            }
        }
        cout << "(" << me.first << "," << me.second << "):(" << result.first << "," << result.second << "):";
        cout.precision(2);
        cout << fixed;
        cout << result_distance << "\n";
    }

    return 0;
}