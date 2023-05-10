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
        char a;
        int b, c;
        cin >> a >> b >> c;

        // 흑색 1, 백색 0
        int first = (a + b + 1) % 2;
        int second = 0;
        if (((c - 1) / 8) % 2 == 0) {
            second = c % 2;
        } else {
            second = (c + 1) % 2;
        }

        if (first == second) {
            cout << "YES";
        } else {
            cout << "NO";
        }
        cout << "\n";
    }

    return 0;
}