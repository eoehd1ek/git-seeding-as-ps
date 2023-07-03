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
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    vector<int> b(n);
    for (int i = 0; i < n; ++i) {
        cin >> b[i];
    }

    int result = 0;
    int a_wins = 0;
    int b_wins = 0;

    for (int i = 0; i < n; ++i) {
        if (a[i] == b[i]) {
            if (a_wins > 0) {
                a_wins = 0;
                b_wins += 1;
            } else {
                a_wins += 1;
                b_wins = 0;
            }
        } else if (a[i] == 1) {
            if (b[i] == 2) {
                a_wins = 0;
                b_wins += 1;
            } else if (b[i] == 3) {
                a_wins += 1;
                b_wins = 0;
            }
        } else if (a[i] == 2) {
            if (b[i] == 1) {
                a_wins += 1;
                b_wins = 0;
            } else if (b[i] == 3) {
                a_wins = 0;
                b_wins += 1;
            }
        } else if (a[i] == 3) {
            if (b[i] == 1) {
                a_wins = 0;
                b_wins += 1;
            } else if (b[i] == 2) {
                a_wins += 1;
                b_wins = 0;
            }
        }
        result = max({result, a_wins, b_wins});
    }
    cout << result << "\n";

    return 0;
}