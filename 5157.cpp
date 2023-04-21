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
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        int c, b, n, r;
        cin >> c >> b >> n >> r;

        vector<bool> target(c + 1);
        for (int i = 0; i < b; ++i) {
            int x;
            cin >> x;
            target[x] = true;
        }

        ll result = 0;
        for (int i = 0; i < n; ++i) {
            ll num, val;
            cin >> num >> val;
            if (target[num]) {
                result += val * (r / 100.);
            }
        }

        cout << "Data Set " << current_tc << ":"
             << "\n";
        cout << result << "\n\n";
    }

    return 0;
}