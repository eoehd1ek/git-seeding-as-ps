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

    int n;
    cin >> n;
    int result = 0;
    int result_top = INF;
    for (int i = 0; i < 3; ++i) {
        int x;
        cin >> x;
        const int q = n / x;
        int diff = abs(result_top - n);
        int current_diff = abs((x * q) - n);
        if (current_diff < diff) {
            result = x;
            result_top = x * q;
        }
        const int p = q + 1;
        diff = abs(result_top - n);
        current_diff = abs((x * p) - n);
        if (current_diff < diff) {
            result = x;
            result_top = x * p;
        }
    }
    cout << result << " " << result_top << "\n";

    return 0;
}