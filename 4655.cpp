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
        double n;
        cin >> n;
        if (n == 0) break;

        int result = 1;
        double sum = 0;
        int i = 2;
        while (true) {
            sum += 1 / (double)i;
            if (sum >= n) break;
            result += 1;
            i += 1;
        }
        cout << result << " card(s)"
             << "\n";
    }

    return 0;
}