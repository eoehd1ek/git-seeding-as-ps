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

        char c;
        cin >> c;
        int total = c - '0';
        if (c == '!') {
            total = 10;
        }

        for (int i = 0; i < n; ++i) {
            cin >> c >> c;

            int add = c - '0';
            if (c == '!') {
                add = 10;
            }
            total += add;
        }
        if (total >= 10) {
            cout << "!";
        } else {
            cout << total;
        }
        cout << "\n";
    }

    return 0;
}
