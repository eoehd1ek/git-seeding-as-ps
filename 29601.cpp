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

    char type;
    cin >> type;
    int n;
    cin >> n;
    if (type == 'R') {
        int a, b;
        if (n <= 36) {
            a = ((n + 3) / 4);
            b = 1;
        } else {
            b = 0;
            a = 10 - ((n - 36 + 1) / 2);
        }
        int c = (n % 2 == 0) ? 1 : -1;
        cout << a << " " << b << " " << c << "\n";
    } else {
        if (n > 36) {
            cout << -1;
        } else {
            int a = ((n + 3) / 4);
            int b = 1;
            int c = (n % 2 == 0) ? 1 : -1;
            cout << a << " " << b << " " << c << "\n";
        }
    }

    return 0;
}
