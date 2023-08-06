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
    n = ceil(sqrt(n));
    for (int i = 0; i < n + 2; ++i) {
        cout << "x";
    }
    cout << "\n";
    for (int i = 0; i < n; ++i) {
        cout << "x";
        for (int j = 0; j < n; ++j) {
            cout << ".";
        }
        cout << "x\n";
    }
    for (int i = 0; i < n + 2; ++i) {
        cout << "x";
    }
    cout << "\n";

    return 0;
}