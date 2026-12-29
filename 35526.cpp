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

    int d, m, v;
    cin >> d >> m >> v;

    int left = 60 - m;
    int able = left * v;

    if (d < able) {
        cout << "run" << "\n";
    } else {
        cout << "late" << "\n";
    }

    return 0;
}
