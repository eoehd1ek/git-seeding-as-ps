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
    int result_count = 0;
    for (int i = 0; i < tc; i++) {
        double a, b, c, d;
        cin >> a >> b >> c >> d;

        int result = 0;
        if (((a <= 56 && b <= 45 && c <= 25) || (a + b + c) <= 125) && d <= 7) {
            result = 1;
            result_count++;
        }
        cout << result << "\n";
    }
    cout << result_count << "\n";

    return 0;
}