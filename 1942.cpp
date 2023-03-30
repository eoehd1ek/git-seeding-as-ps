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

    char deli;
    int sh, sm, ss, eh, em, es;
    while (cin >> sh >> deli >> sm >> deli >> ss >> eh >> deli >> em >> deli >> es) {
        int start_time = sh * 3600 + sm * 60 + ss;
        int end_time = eh * 3600 + em * 60 + es;
        const int DAY = 24 * 3600;
        int result = 0;
        for (int i = start_time; i != end_time; ++i) {
            int ch = i / 3600;
            int cm = (i % 3600) / 60;
            int cs = i % 60;

            int sum = ch * 10000 + cm * 100 + cs;
            if (sum % 3 == 0) {
                result += 1;
            }
            if (i >= DAY) {
                i = i % DAY;
            }
        }
        int end_sum = eh * 10000 + em * 100 + es;
        if (end_sum % 3 == 0) {
            result += 1;
        }
        cout << result << "\n";
    }

    return 0;
}