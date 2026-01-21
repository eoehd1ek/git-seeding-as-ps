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
    for (int cutc = 1; cutc <= tc; ++cutc) {
        int h, m;
        cin >> h >> m;
        char c;
        cin >> c >> c >> c >> c;
        string s;
        cin >> s;

        const int base_utc = 8 * 60;
        int compare_utc = 0;
        if (s.find(".") != string::npos) {
            int dotPos = s.find(".");
            string hourStr = s.substr(0, dotPos);
            string minStr = s.substr(dotPos + 1);

            int hour = stoi(hourStr);
            int minute_per = stoi(minStr);
            compare_utc = hour * 60 + (minute_per * 6);
        } else {
            compare_utc = stoi(s) * 60;
        }

        if (c == '-') {
            compare_utc = -compare_utc;
        }
        int add_time = compare_utc - base_utc;
        int current_time = h * 60 + m;
        int result_time = (current_time + add_time + 1440) % 1440;
        int result_h = result_time / 60;
        int result_m = result_time % 60;
        cout << setw(2) << setfill('0') << result_h << ":" << setw(2) << setfill('0') << result_m << "\n";
    }

    return 0;
}
