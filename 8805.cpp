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
        int n, m;
        cin >> n >> m;

        if (m == 1) {
            cout << 1 << " ";
            for (int i = 1; i < n; ++i) {
                cout << 0 << " ";
            }
            cout << "\n";
            continue;
        } else if (n == 1) {
            cout << m << "\n";
            continue;
        }

        int loop = m / (n - 1);
        int mod = m % (n - 1);
        if (loop % 2 == 0) {
            // ->
            int start = (loop + 1) / 2 + (mod > 0);
            mod -= 1;
            cout << start << " ";
            for (int i = 1; i < n - 1; ++i) {
                int result = loop + (mod > 0);
                mod -= 1;
                cout << result << " ";
            }
            int end = (loop + 1) / 2 + (mod > 0);
            cout << end << "\n";
        } else {
            // <-
            int cnt = n;
            int start = (loop + 1) / 2 + (cnt <= mod);
            cnt -= 1;
            cout << start << " ";
            for (int i = 1; i < n - 1; ++i) {
                int result = loop + (cnt <= mod);
                cnt -= 1;
                cout << result << " ";
            }
            int end = loop / 2 + (cnt <= mod);
            cout << end << "\n";
        }
    }

    return 0;
}