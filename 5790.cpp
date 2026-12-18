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

    // 50시간 운전 실습
    // 10시간 이상은 야간 운전
    // 한 번에 2시간 초과 검증

    while (true) {
        int n;
        cin >> n;
        if (n == 0) break;

        bool is_two_hour_over = false;
        int total_night_time = 0;
        int total_day_time = 0;

        for (int i = 0; i < n; ++i) {
            char deli;
            int sunrise_h, sunrise_m, sunset_h, sunset_m;
            cin >> sunrise_h >> deli >> sunrise_m >> sunset_h >> deli >> sunset_m;
            const int sunrise_time = sunrise_h * 60 + sunrise_m;
            const int sunset_time = sunset_h * 60 + sunset_m;

            int s_h, s_m, e_h, e_m;
            cin >> s_h >> deli >> s_m >> e_h >> deli >> e_m;
            const int start_time = s_h * 60 + s_m;
            const int end_time = e_h * 60 + e_m;

            int total_time = end_time - start_time;
            if (total_time > 120) {
                is_two_hour_over = true;
            }

            // CASE 일출 - 주간 - 일몰 사이
            if (start_time < sunrise_time && sunset_time < end_time) {
                const int day_time = sunset_time - sunrise_time;

                const int before_night_time = sunrise_time - start_time;
                const int after_night_time = end_time - sunset_time;
                const int night_time = before_night_time + after_night_time;

                if (night_time >= day_time) {
                    total_night_time += total_time;
                } else {
                    total_day_time += total_time;
                }
                continue;
            }

            // CASE 일출 전
            if (end_time <= sunrise_time) {
                total_night_time += total_time;
                continue;
            }

            // CASE 일출 사이
            if (start_time < sunrise_time && sunrise_time < end_time) {
                const int before_night_time = sunrise_time - start_time;
                const int after_day_time = end_time - sunrise_time;

                if (before_night_time >= after_day_time) {
                    total_night_time += total_time;
                } else {
                    total_day_time += total_time;
                }
                continue;
            }

            // CASE 주간
            if (sunrise_time <= start_time && end_time <= sunset_time) {
                total_day_time += total_time;
                continue;
            }

            // CASE 일몰 사이
            if (start_time < sunset_time && sunset_time < end_time) {
                const int before_day_time = sunset_time - start_time;
                const int after_night_time = end_time - sunset_time;

                if (after_night_time >= before_day_time) {
                    total_night_time += total_time;
                } else {
                    total_day_time += total_time;
                }
                continue;
            }

            // CASE 일몰 후
            if (sunset_time <= start_time) {
                total_night_time += total_time;
                continue;
            }
        }

        if (is_two_hour_over) {
            cout << "NON" << "\n";
            continue;
        }

        if (total_night_time < 10 * 60) {
            cout << "NON" << "\n";
            continue;
        }

        if (total_day_time + total_night_time < 50 * 60) {
            cout << "NON" << "\n";
            continue;
        }
        cout << "PASS" << "\n";
    }

    return 0;
}
