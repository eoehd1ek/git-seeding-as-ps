#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<pair<int, int>> xy{{0, 1}, {1, 0}, {0, -1}, {-1, 0}};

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
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        map<pair<int, int>, int> mp;
        int x, y;
        cin >> x >> y;
        mp[{x, y}] += 1;
        string s;
        cin >> s;
        int direction = 0;
        for (char c : s) {
            if (c == 'F') {
                x += xy[direction].first;
                y += xy[direction].second;
                mp[{x, y}] += 1;
            } else if (c == 'L') {
                direction = (direction + 3) % 4;
            } else if (c == 'R') {
                direction = (direction + 1) % 4;
            }
        }

        int revisited = 0;
        for (auto it : mp) {
            if (it.second < 2) continue;
            revisited += 1;
        }
        cout << "Case #" << current_tc << ": ";
        cout << x << " " << y << " " << revisited << "\n";
    }

    return 0;
}