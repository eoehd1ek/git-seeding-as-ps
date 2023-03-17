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
    for (int i = 1; i <= n; ++i) {
        if (i % 3 == 0 && i % 5 == 0) {
            cout << "DeadMan"
                 << "\n";
        } else if (i % 3 == 0) {
            cout << "Dead"
                 << "\n";
        } else if (i % 5 == 0) {
            cout << "Man"
                 << "\n";
        } else {
            cout << i << " ";
        }
    }

    return 0;
}