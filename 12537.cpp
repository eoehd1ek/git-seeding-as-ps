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
    for (int cutc = 1; cutc <= tc; ++cutc) {
        int n;
        cin >> n;
        vector<int> red, blue;
        for (int i = 0; i < n; ++i) {
            int x;
            char c;
            cin >> x >> c;

            if (c == 'R') {
                red.push_back(x);
            } else {
                blue.push_back(x);
            }
        }

        sort(red.rbegin(), red.rend());
        sort(blue.rbegin(), blue.rend());

        int range = min(red.size(), blue.size());
        int result = 0;
        for (int i = 0; i < range; ++i) {
            result += red[i] + blue[i] - 2;
        }
        cout << "Case #" << cutc << ": " << result << "\n";
    }

    return 0;
}
