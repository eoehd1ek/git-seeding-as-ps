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
        int n;
        cin >> n;
        if (n == 0) break;

        vector<int> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }
        vector<int> b(n);
        for (int i = 0; i < n; ++i) {
            cin >> b[i];
        }

        int a_score = 0;
        int b_score = 0;
        for (int i = 0; i < n; ++i) {
            if (abs(a[i] - b[i]) == 1) {
                if (a[i] == 1) {
                    a_score += 6;
                } else if (b[i] == 1) {
                    b_score += 6;
                } else if (a[i] < b[i]) {
                    a_score += a[i] + b[i];
                } else {
                    b_score += a[i] + b[i];
                }
            } else if (a[i] < b[i]) {
                b_score += b[i];
            } else if (a[i] > b[i]) {
                a_score += a[i];
            }
        }

        cout << "A has " << a_score << " points. B has " << b_score << " points.\n\n";
    }

    return 0;
}