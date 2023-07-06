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
    ll result = 0;
    for (int i = 1; i * 3 <= n; ++i) {
        for (int j = 1; i * 3 + j * 3 <= n; ++j) {
            int k = n - (i * 3 + j * 3);
            if (k > 0) {
                result += 1;
            }
        }
    }
    cout << result << "\n";

    return 0;
}