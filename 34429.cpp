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

    int h, m;
    char dele;
    string type;
    cin >> h >> dele >> m >> type;
    int need_time;
    cin >> need_time;

    int local_h = h % 12;
    if (type == "PM") {
        local_h += 12;
    }

    int time = local_h * 60 + m;
    const int DAY_MINUTE = 1440;
    int calc_time = (DAY_MINUTE + time - need_time) % DAY_MINUTE;
    int result_h = (calc_time / 60);
    int result_m = calc_time % 60;

    if (result_h < 12) {
        string result_type = "AM";
        if (result_h == 0 || result_h == 12 || result_h == 24) {
            result_h = 12;
        }
        cout << result_h << ":";
        cout.fill('0');
        cout << setw(2) << result_m << " " << result_type;
    } else {
        string result_type = "PM";
        result_h -= 12;
        if (result_h == 0 || result_h == 12 || result_h == 24) {
            result_h = 12;
        }
        cout << result_h << ":";
        cout.fill('0');
        cout << setw(2) << result_m << " " << result_type;
    }

    return 0;
}
