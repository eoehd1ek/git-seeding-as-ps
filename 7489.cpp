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
        int n;
        cin >> n;

        int value = 1;
        int result;
        for (int i = 2; i <= n; ++i) {
            value *= i;
            while (value % 10 == 0) {
                value /= 10;
            }
            value %= 10000;
        }
        result = value % 10;
        cout << result << "\n";
    }

    return 0;
}