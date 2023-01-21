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

    while (true) {
        double m, a, b;
        cin >> m >> a >> b;
        if (m == 0 && a == 0 && b == 0) break;

        double train = m / a;
        double airplane = m / b;

        int diff = round((train - airplane) * 3600);
        int hour = diff / 3600;
        diff %= 3600;
        int min = diff / 60;
        int second = diff % 60;

        cout << hour << ":";
        cout << setfill('0');
        cout << setw(2) << min << ":" << setw(2) << second << "\n";
    }

    return 0;
}