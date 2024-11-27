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

    int a, b, c;
    cin >> a >> b >> c;

    int first = a & 0b1111;
    int second = b & 0b1111;
    int third = c & 0b1111;

    int result = (first << 8) + (second << 4) + third;
    cout.width(4);
    cout.fill('0');
    cout << result << "\n";

    return 0;
}