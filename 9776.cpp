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
    double result = 0;
    for (int i = 0; i < n; i++) {
        char type;
        cin >> type;

        if (type == 'C') {
            double r, h;
            cin >> r >> h;
            double volume = (1. / 3.) * M_PI * pow(r, 2) * h;
            result = max(result, volume);
        } else if (type == 'L') {
            double r, h;
            cin >> r >> h;
            double volume = M_PI * pow(r, 2) * h;
            result = max(result, volume);
        } else if (type == 'S') {
            double r;
            cin >> r;
            double volume = (4. / 3.) * M_PI * pow(r, 3);
            result = max(result, volume);
        }
    }
    cout.precision(3);
    cout << fixed;
    cout << result << "\n";

    return 0;
}