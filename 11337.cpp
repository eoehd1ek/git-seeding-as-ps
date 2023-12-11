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
        double r, b;
        cin >> r >> b;
        // 대각선 길이
        double x = (2 * r) * (2 * r);
        double result = 0;
        if (b * b * 2 >= x) {
            // 좁은 변 길이 충분
            result = pow(sqrt(x / 2), 2);
        } else {
            result = sqrt(x - (b * b)) * b;
        }
        cout.precision(3);
        cout << fixed;
        cout << result << "\n";
    }

    return 0;
}