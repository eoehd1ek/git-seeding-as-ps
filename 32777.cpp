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

    const int STATIONS = 43;

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int a, b;
        cin >> a >> b;
        a -= 201;
        b -= 201;
        int inner = (STATIONS + b - a) % STATIONS;
        int outer = (STATIONS + a - b) % STATIONS;
        if (inner == outer) {
            cout << "Same\n";
        } else if (inner < outer) {
            cout << "Inner circle line\n";
        } else if (inner > outer) {
            cout << "Outer circle line\n";
        }
    }

    return 0;
}