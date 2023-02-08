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

    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        string result = "No";
        int y, m, d;
        cin >> y >> m >> d;

        if (y < (2007 - 18)) {
            result = "Yes";
        } else if (y == (2007 - 18)) {
            int date = m * 31 + d;
            int prev_able_date = 2 * 31 + 27;
            if (date <= prev_able_date) {
                result = "Yes";
            }
        }

        cout << result << "\n";
    }

    return 0;
}