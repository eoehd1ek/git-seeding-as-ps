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

    int n, w, d, total;
    while (cin >> n >> w >> d >> total) {
        int guess_total = n * (n - 1) / 2;
        int guess_total_weight = guess_total * w;
        int diff = guess_total_weight - total;

        if (diff == 0) {
            cout << n;
        } else {
            int result = diff / d;
            cout << result;
        }
        cout << "\n";
    }

    return 0;
}