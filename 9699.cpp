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

    int tc;
    cin >> tc;
    for (int current_tc = 1; current_tc <= tc; current_tc++) {
        const int n = 5;
        int max_size = 0;
        for (int i = 1; i <= n; i++) {
            int size;
            cin >> size;
            if (size > max_size) {
                max_size = size;
            }
        }
        cout << "Case #" << current_tc << ": " << max_size << "\n";
    }

    return 0;
}