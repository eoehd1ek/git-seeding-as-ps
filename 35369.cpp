#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, m;
    cin >> n >> m;

    vector<int> start;
    for (int i = 0; i < n; ++i) {
        int h, m, s;
        char deli;
        cin >> h >> deli >> m >> deli >> s;
        int time = h * 3600 + m * 60 + s;
        start.push_back(time);
    }

    vector<int> end;
    for (int i = 0; i < m; ++i) {
        int h, m, s;
        char deli;
        cin >> h >> deli >> m >> deli >> s;
        int time = h * 3600 + m * 60 + s;
        end.push_back(time);
    }

    int minimum;
    cin >> minimum;

    int result = INF;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            int diff = end[j] - start[i];
            if (diff >= minimum) {
                result = min(result, diff);
            }
        }
    }
    if (result == INF) {
        result = -1;
    }

    cout << result << "\n";

    return 0;
}
