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

    int n, m;
    cin >> n >> m;

    int current = 1;
    if (n > m) {
        current = 2;
    }

    int result = 0;
    for (int time = 1; time < 1440; ++time) {
        bool first = time % n == 0;
        bool second = time % m == 0;

        if (first && second) {
            result += 1;
            current = 3 - current;
            continue;
        }

        if (first && current != 1) {
            result += 1;
            current = 1;
            continue;
        }

        if (second && current != 2) {
            result += 1;
            current = 2;
            continue;
        }
    }

    cout << result << "\n";

    return 0;
}
