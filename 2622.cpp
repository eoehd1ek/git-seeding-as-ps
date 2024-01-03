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
    for (int i = 1; i <= n / 3; ++i) {
        for (int j = (n - i) / 2; j >= i; --j) {
            int k = n - i - j;
            if (j > k) break;
            if (k >= i + j) break;
            result += 1;
        }
    }
    cout << result << "\n";

    return 0;
}