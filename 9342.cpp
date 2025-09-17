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

    for (int cutc = 0; cutc < tc; ++cutc) {
        string s;
        cin >> s;

        bool able = true;
        int task = 0;
        for (int i = 0; i < s.size(); ++i) {
            char c = s[i];
            if (task == 0) {
                if (c == 'A') {
                    task = 2;
                } else if (c <= 'F') {
                    task += 1;
                } else {
                    able = false;
                }
            } else if (task == 1) {
                if (c == 'A') {
                    task += 1;
                } else {
                    able = false;
                }
            } else if (task == 2) {
                if (c == 'A') {
                    continue;
                } else if (c == 'F') {
                    task += 1;
                } else {
                    able = false;
                }
            } else if (task == 3) {
                if (c == 'F') {
                    continue;
                } else if (c == 'C') {
                    task += 1;
                } else {
                    able = false;
                }
            } else if (task == 4) {
                if (c == 'C') {
                    continue;
                } else if (c <= 'F') {
                    task += 1;
                } else {
                    able = false;
                }
            } else if (task == 5) {
                task += 1;
                able = false;
            }
        }

        able = min(able, (task == 4 || task == 5));
        if (able) {
            cout << "Infected!\n";
        } else {
            cout << "Good\n";
        }
    }

    return 0;
}
