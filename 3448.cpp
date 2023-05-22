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
    cin.ignore();
    while (tc-- > 0) {
        int cnt = 0;
        int total = 0;
        while (true) {
            string s;
            getline(cin, s);
            if (s.empty()) break;
            for (char c : s) {
                if (c != '#') {
                    cnt += 1;
                }
                total += 1;
            }
        }

        if (cnt == 0) {
            int result = 0;
            cout << "Efficiency ratio is " << result << "%.\n";
        } else {
            double result = cnt / (double)total * 100;
            if ((int)round(result * 10) % 10 == 0) {
                cout << "Efficiency ratio is " << (int)((round(result * 10) / 10)) << "%.\n";
            } else {
                cout.precision(1);
                cout << fixed;
                cout << "Efficiency ratio is " << (round(result * 10) / 10) << "%.\n";
            }
        }
    }

    return 0;
}