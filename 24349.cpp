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

    int n, a, b, c;
    cin >> n >> a >> b >> c;

    int current = 1;
    int result = 0;
    for (int i = 1; i < n; ++i) {
        if (current == 1) {
            if (a < b) {
                current = 3;
                result += a;
            } else {
                current = 2;
                result += b;
            }
        } else if (current == 2) {
            if (b < c) {
                current = 1;
                result += b;
            } else {
                current = 3;
                result += c;
            }
        } else if (current == 3) {
            if (a < c) {
                current = 1;
                result += a;

            } else {
                current = 2;
                result += c;
            }
        }
    }

    cout << result / 100 << " " << result % 100;

    return 0;
}
