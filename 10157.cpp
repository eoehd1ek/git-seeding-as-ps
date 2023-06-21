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

    int c, r;
    cin >> c >> r;
    int k;
    cin >> k;

    if (k > c * r) {
        cout << 0;
    } else {
        c -= 1;
        int i = 0;
        int j = 1;

        int left = k;
        while (left > 0) {
            for (int x = 0; x < r; ++x) {
                if (left <= 0) break;
                i += 1;
                left -= 1;
            }
            r -= 1;
            for (int x = 0; x < c; ++x) {
                if (left <= 0) break;
                j += 1;
                left -= 1;
            }
            c -= 1;
            for (int x = 0; x < r; ++x) {
                if (left <= 0) break;
                i -= 1;
                left -= 1;
            }
            r -= 1;
            for (int x = 0; x < c; ++x) {
                if (left <= 0) break;
                j -= 1;
                left -= 1;
            }
            c -= 1;
        }
        cout << j << " " << i;
    }
    cout << "\n";

    return 0;
}