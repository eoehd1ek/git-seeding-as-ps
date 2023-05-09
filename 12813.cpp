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

    string a, b;
    cin >> a >> b;

    int n = a.size();
    for (int i = 0; i < n; ++i) {
        int first = a[i] - '0';
        int second = b[i] - '0';
        cout << (first & second);
    }
    cout << "\n";

    for (int i = 0; i < n; ++i) {
        int first = a[i] - '0';
        int second = b[i] - '0';
        cout << (first | second);
    }
    cout << "\n";

    for (int i = 0; i < n; ++i) {
        int first = a[i] - '0';
        int second = b[i] - '0';
        cout << (first ^ second);
    }
    cout << "\n";

    for (int i = 0; i < n; ++i) {
        int first = a[i] - '0';
        cout << !first;
    }
    cout << "\n";

    for (int i = 0; i < n; ++i) {
        int second = b[i] - '0';
        cout << !second;
    }
    cout << "\n";

    return 0;
}