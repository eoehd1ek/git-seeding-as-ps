#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

inline int get_result(int n, int c) {
    int result = 0;
    while (n > 0) {
        if (n % 10 == c) {
            result += 1;
        }
        n /= 10;
    }
    return result;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int a, b, c;
    cin >> a >> b >> c;

    int result = 0;
    for (int i = a; i <= b; ++i) {
        result += get_result(i, c);
    }
    cout << result << "\n";

    return 0;
}