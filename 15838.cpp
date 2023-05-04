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

    const double a = 0.6176470588235294;
    const double b = 0.6235294117647059;
    const double c = 0.7294117647058824;
    const double d = 0.6;
    int current_tc = 1;
    while (true) {
        int n;
        cin >> n;
        if (n == 0) break;

        double result = 0;
        for (int i = 0; i < n; ++i) {
            int q, w, e, r;
            cin >> q >> w >> e >> r;
            result += q * a + w * b + e * c + r * d;
        }
        cout.precision(2);
        cout << fixed;
        cout << "Case #" << current_tc << ": RM" << result << "\n";
        current_tc += 1;
    }

    return 0;
}