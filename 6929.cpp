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
    for (int i = 1; i <= n / 2; ++i) {
        for (int j = 0; j < i * 2 - 1; ++j) {
            cout << "*";
        }
        for (int j = 0; j < (n / 2 - i + 1) * 4; ++j) {
            cout << " ";
        }
        for (int j = 0; j < i * 2 - 1; ++j) {
            cout << "*";
        }
        cout << "\n";
    }
    for (int i = 0; i < n * 2; ++i) {
        cout << "*";
    }
    cout << "\n";
    for (int i = n / 2 + 2; i <= n; ++i) {
        for (int j = 0; j < ((n + 1) - i) * 2 - 1; ++j) {
            cout << "*";
        }
        for (int j = 0; j < (i - (n / 2 + 1)) * 4; ++j) {
            cout << " ";
        }
        for (int j = 0; j < ((n + 1) - i) * 2 - 1; ++j) {
            cout << "*";
        }
        cout << "\n";
    }

    return 0;
}