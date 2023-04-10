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
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        int n;
        cin >> n;
        int tessa = 0;
        int danny = 0;
        for (int i = 0; i < n; ++i) {
            int a, b;
            cin >> a >> b;
            if (a == b) continue;

            // unnder cut
            if (abs(a - b) == 1) {
                int score = a + b;
                if (max(a, b) == 2) score = 6;
                if (a < b) {
                    tessa += score;
                } else {
                    danny += score;
                }
            } else {
                if (a > b) {
                    tessa += a;
                } else {
                    danny += b;
                }
            }
        }
        cout << "Game " << current_tc << ": Tessa " << tessa << " Danny " << danny << "\n";
    }

    return 0;
}