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

    int current_tc = 1;
    while (true) {
        double a, b, c;
        cin >> a >> b >> c;
        if (a == 0 || b == 0 || c == 0) break;

        double l = (a * 2);
        double square_diagonl = sqrt(b * b + c * c);

        cout << "Pizza " << current_tc << " ";
        if (l < square_diagonl) {
            cout << "does not fit on the table.";
        } else {
            cout << "fits on the table.";
        }
        cout << "\n";

        current_tc += 1;
    }

    return 0;
}