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
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                if (j == 0 || j == n - 1) {
                    cout << "#";
                } else if (i >= 1 && i <= n / 2) {
                    if (j == i || j == n - i - 1) {
                        cout << "#";
                    } else {
                        cout << ".";
                    }
                    continue;
                } else {
                    cout << ".";
                }
            }
            cout << "\n";
        }
    }

    return 0;
}
