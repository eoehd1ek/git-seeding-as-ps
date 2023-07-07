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
    int cnt = 0;
    for (int i = 1;; ++i) {
        bool is_break = false;
        for (int j = 1; j <= i; ++j) {
            cnt += 1;
            if (cnt == n) {
                is_break = true;
                int first = i + 1 - j;
                int second = j;
                cout << first << " " << second << "\n";
                break;
            }
        }
        if (is_break) break;
    }

    return 0;
}