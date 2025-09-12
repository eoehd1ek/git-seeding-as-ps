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

    int total = a * 25 + b * 25 + c * 50;

    string result = "F";
    if (total >= 9000) {
        result = "A";
    } else if (total >= 8000) {
        result = "B";
    } else if (total >= 7000) {
        result = "C";
    } else if (total >= 6000) {
        result = "D";
    }
    cout << result << "\n";

    return 0;
}
