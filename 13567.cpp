#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int m, n;
vector<pair<int, int>> xy = {{1, 0}, {0, -1}, {-1, 0}, {0, 1}};

bool able(int i, int j) {
    if (i < 0 || i > m || j < 0 || j > m) return false;
    return true;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> m >> n;
    bool is_valid = true;
    int direction = 0;
    int x = 0;
    int y = 0;
    while (n-- > 0) {
        string s;
        int d;
        cin >> s >> d;

        if (s == "MOVE") {
            int next_x = x + xy[direction].first * d;
            int next_y = y + xy[direction].second * d;
            if (able(next_x, next_y)) {
                x = next_x;
                y = next_y;
            } else {
                is_valid = false;
                break;
            }
        } else {
            if (d == 1) {
                direction = (direction + 1) % 4;
            } else {
                direction = (4 + direction - 1) % 4;
            }
        }
    }

    if (!is_valid) {
        cout << -1 << "\n";
    } else {
        cout << x << " " << y << "\n";
    }

    return 0;
}