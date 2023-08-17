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
    double left;
    cin >> n >> left;
    int team;
    while (cin >> team) {
        bool is_fail = false;
        ll time = 0;
        for (int i = 0; i < n; ++i) {
            string s;
            cin >> s;
            if (s[0] == '-') is_fail = true;
            time += (s[0] - '0') * 3600;
            time += (((s[2] - '0') * 10) + (s[3] - '0')) * 60;
            time += ((s[5] - '0') * 10) + (s[6] - '0');
        }

        cout << setw(3) << setfill(' ') << team << ": ";
        if (is_fail) {
            cout << "-";
        } else {
            ll result_time = round(time / left);
            ll result_m = result_time / 60;
            ll result_s = result_time % 60;
            cout << result_m << ":" << setw(2) << setfill('0') << result_s << " min/km";
        }
        cout << "\n";
    }

    return 0;
}