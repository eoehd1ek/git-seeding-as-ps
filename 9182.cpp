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

    int current_tc = 1;
    while (true) {
        int a, b, c, d;
        cin >> a >> b >> c >> d;
        if (a == -1 && b == -1 && c == -1 && d == -1) break;

        int result = 0;
        for (int i = 1; i <= 21252; ++i) {
            if ((i - a) % 23 == 0 && (i - b) % 28 == 0 && (i - c) % 33 == 0) {
                result = i - d;
                if (result <= 0) {
                    result += 21252;
                }
                break;
            }
        }
        cout << "Case " << current_tc << ": "
             << "the next triple peak occurs in " << result << " days.\n";
        current_tc += 1;
    }

    return 0;
}