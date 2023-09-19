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

    int w, h, x, y, p;
    cin >> w >> h >> x >> y >> p;

    int result = 0;
    for (int k = 0; k < p; ++k) {
        int a, b;
        cin >> a >> b;
        if (x <= a && a <= x + w && y <= b && b <= y + h) {
            result += 1;
        } else {
            int r = h / 2;
            int left_distance = (x - a) * (x - a) + (y + r - b) * (y + r - b);
            int right_distance = (x + w - a) * (x + w - a) + (y + r - b) * (y + r - b);
            if ((left_distance <= r * r) || (right_distance <= r * r)) {
                result += 1;
            }
        }
    }
    cout << result << "\n";

    return 0;
}
