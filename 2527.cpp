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

    for (int i = 0; i < 4; ++i) {
        int a, b, c, d;
        cin >> a >> b >> c >> d;

        int aa, bb, cc, dd;
        cin >> aa >> bb >> cc >> dd;

        int x_left = max(a, aa);
        int x_right = min(c, cc);
        int y_bot = max(b, bb);
        int y_top = min(d, dd);

        int x_diff = x_right - x_left;
        int y_diff = y_top - y_bot;

        string result = "b";
        if (x_diff > 0 && y_diff > 0) {
            result = "a";
        } else if ((x_diff == 0 && y_diff > 0) || (x_diff > 0 && y_diff == 0)) {
            result = "b";
        } else if (x_diff == 0 && y_diff == 0) {
            result = "c";
        } else if (x_diff < 0 || y_diff < 0) {
            result = "d";
        }
        cout << result << "\n";
    }

    return 0;
}