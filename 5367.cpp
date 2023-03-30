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
    n -= 2;
    cout << "|";
    for (int i = 0; i < n; ++i) {
        cout << "-";
    }
    cout << "|";
    cout << "\n";

    for (int i = 0; i < n / 2; ++i) {
        cout << "|";
        for (int j = 0; j < i; ++j) {
            cout << " ";
        }
        cout << "*";
        for (int j = 0; j < n - (2 * (i + 1)); ++j) {
            cout << " ";
        }
        cout << "*";
        for (int j = 0; j < i; ++j) {
            cout << " ";
        }
        cout << "|";
        cout << "\n";
    }
    if (n % 2 == 1) {
        cout << "|";
        for (int j = 0; j < n / 2; ++j) {
            cout << " ";
        }
        cout << "*";
        for (int j = 0; j < n / 2; ++j) {
            cout << " ";
        }
        cout << "|";
        cout << "\n";
    }
    for (int i = n / 2; i < n - 1; ++i) {
        cout << "|";
        for (int j = 0; j < n - (i + 2); ++j) {
            cout << " ";
        }
        cout << "*";
        for (int j = 0; j < (i - (n / 2) + 1) * 2 - 1; ++j) {
            cout << " ";
        }
        cout << "*";
        for (int j = 0; j < n - (i + 2); ++j) {
            cout << " ";
        }
        cout << "|";
        cout << "\n";
    }

    cout << "|";
    for (int i = 0; i < n; ++i) {
        cout << "-";
    }
    cout << "|";

    return 0;
}