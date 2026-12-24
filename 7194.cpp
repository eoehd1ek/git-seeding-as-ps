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

    bool is_stable = true;

    int n;
    cin >> n;
    int prev_a, prev_b;
    cin >> prev_a >> prev_b;
    for (int i = 1; i < n; ++i) {
        int a, b;
        cin >> a >> b;

        if ((prev_a - prev_b) % 12 == 7 && (a - b) % 12 == 7) {
            if (prev_a != a && prev_b != b) {
                cout << i << "\n";
                is_stable = false;
            }
        }

        prev_a = a;
        prev_b = b;
    }

    if (is_stable) {
        cout << "POLE" << "\n";
    }

    return 0;
}
