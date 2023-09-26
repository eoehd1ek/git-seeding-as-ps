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

    vector<pair<int, int>> xy{{10, 0}, {0, -10}, {-10, 0}, {0, 10}};
    string s;
    while (cin >> s) {
        cout << "300 420 moveto"
             << "\n";
        int x = 310;
        int y = 420;
        cout << x << " " << y << " lineto\n";

        int direction = 0;
        for (char c : s) {
            if (c == 'A') {
                direction = (direction + 1) % 4;
            } else if (c == 'V') {
                direction = (direction - 1 + 4) % 4;
            }
            x += xy[direction].first;
            y += xy[direction].second;
            cout << x << " " << y << " lineto\n";
        }
        cout
            << "stroke"
            << "\n"
            << "showpage"
            << "\n";
    }

    return 0;
}