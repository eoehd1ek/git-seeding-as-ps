#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool is_adj(int x1, int y1, int x2, int y2) {
    return max(abs(x1 - x2), abs(y1 - y2)) <= 1;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    map<char, pair<int, int>> xy;
    xy['I'] = {1, 0};
    xy['S'] = {0, 1};
    xy['Z'] = {-1, 0};
    xy['J'] = {0, -1};

    int luka_x, luka_y;
    cin >> luka_x >> luka_y;

    int n;
    cin >> n;
    string s;
    cin >> s;

    int target_x = 0;
    int target_y = 0;
    vector<int> result;
    if (is_adj(luka_x, luka_y, target_x, target_y)) {
        result.push_back(0);
    }
    for (int i = 0; i < n; ++i) {
        target_x += xy[s[i]].first;
        target_y += xy[s[i]].second;

        int dx = target_x - luka_x;
        int dy = target_y - luka_y;
        int max_diff = max(abs(dx), abs(dy));
        if (is_adj(luka_x, luka_y, target_x, target_y)) {
            result.push_back(i + 1);
        }
    }

    if (result.empty()) {
        cout << -1 << "\n";
        return 0;
    }

    for (int i : result) {
        cout << i << "\n";
    }

    return 0;
}
