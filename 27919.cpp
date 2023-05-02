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

    string s;
    cin >> s;
    int u_cnt = 0;
    int d_cnt = 0;
    for (char c : s) {
        if (c == 'U' || c == 'C') {
            u_cnt += 1;
        } else if (c == 'D' || c == 'P') {
            d_cnt += 1;
        }
    }

    bool is_not_printed = true;
    if (u_cnt > (d_cnt + 1) / 2) {
        cout << "U";
        is_not_printed = false;
    }
    if (d_cnt > 0) {
        cout << "DP";
        is_not_printed = false;
    }
    if (is_not_printed) {
        cout << "C";
    }
    cout << "\n";

    return 0;
}