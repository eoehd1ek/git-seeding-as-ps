#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

string get_result(int n) {
    if (n == 0) return "left";

    int l = 0;
    int r = 0;
    while (n > 0) {
        if (n & 1) {
            r += 1;
        } else {
            l += 1;
        }
        n >>= 1;
    }

    if (l > r) {
        return "left";
    } else if (l < r) {
        return "right";
    } else {
        return "straight";
    }
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n;
    while (cin >> n) {
        string result = get_result(n);
        cout << result << "\n";
    }

    return 0;
}