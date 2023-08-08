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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        ll a, c;
        cin >> a >> c;
        ll r, g, b;
        cin >> r >> g >> b;

        ll red = a * (pow(r + 1, 2) + pow(g, 2) + pow(b, 2)) + c * min({r + 1, g, b});
        ll green = a * (pow(r, 2) + pow(g + 1, 2) + pow(b, 2)) + c * min({r, g + 1, b});
        ll blue = a * (pow(r, 2) + pow(g, 2) + pow(b + 1, 2)) + c * min({r, g, b + 1});

        string result = "";
        if (red >= green && red >= blue) {
            result = "RED";
        } else if (green >= red && green >= blue) {
            result = "GREEN";
        } else {
            result = "BLUE";
        }
        cout << result << "\n";
    }

    return 0;
}