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
        string s;
        cin >> s;
        int unknown_cnt = 0;
        int x = 0;
        int y = 0;
        for (char c : s) {
            if (c == '?') {
                unknown_cnt += 1;
            } else if (c == 'U') {
                y += 1;
            } else if (c == 'D') {
                y -= 1;
            } else if (c == 'L') {
                x -= 1;
            } else if (c == 'R') {
                x += 1;
            }
        }

        cout << x - unknown_cnt << " " << y - unknown_cnt << " "
             << x + unknown_cnt << " " << y + unknown_cnt << "\n";
    }

    return 0;
}
