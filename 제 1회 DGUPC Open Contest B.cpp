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
    int current = 0;
    int prev_used = -INF;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        if (x == 0) {
            if (i - prev_used >= 2) {
                prev_used = i;
            } else {
                result = max(result, current);
                current = 0;
            }
        } else {
            current += 1;
        }
    }
    result = max(result, current);
    cout << result << "\n";

    return 0;
}
