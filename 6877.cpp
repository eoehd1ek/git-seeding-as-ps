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

    int a, b;
    cin >> a >> b;

    int result_a = 0;
    int result_b = 0;
    while (true) {
        int i, j;
        cin >> i >> j;
        if (i == 0 && j == 0) break;
        result_a += i;
        result_b += j;

        result_a = max(0, result_a);
        result_a = min(a, result_a);
        result_b = max(0, result_b);
        result_b = min(b, result_b);
        cout << result_a << " " << result_b << "\n";
    }

    return 0;
}