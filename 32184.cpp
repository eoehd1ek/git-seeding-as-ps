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
    int result = 0;
    if (a % 2 == 0) {
        result += 1;
        a += 1;
    }
    if (b % 2 == 1) {
        result += 1;
        b -= 1;
    }
    result += (b - a + 1) / 2;

    cout << result << "\n";

    return 0;
}