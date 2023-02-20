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
        const int n = 3;
        int cnt = 0;
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            cout << x << " ";
            if (x >= 10) {
                cnt++;
            }
        }
        cout << "\n";
        if (cnt == 0) {
            cout << "zilch";
        } else if (cnt == 1) {
            cout << "double";
        } else if (cnt == 2) {
            cout << "double-double";
        } else if (cnt == 3) {
            cout << "triple-double";
        }
        cout << "\n\n";
    }

    return 0;
}