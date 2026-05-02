#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(vector<int> schedules, vector<vector<int>> timelogs, int startday) {
    int result = 0;

    // i = 사람
    for (int i = 0; i < schedules.size(); ++i) {
        int h = schedules[i] / 100;
        int m = schedules[i] % 100;
        // 출근 희망 시각 + 10분까지
        int limit_time = h * 60 + m + 10;

        bool is_present = true;
        for (int j = 0; j < timelogs[i].size(); j++) {
            int today = startday + j;
            // 주말 출석 제외
            if (today == 6 || today == 7 || today == 13 || today == 14) continue;

            int current_h = timelogs[i][j] / 100;
            int current_m = timelogs[i][j] % 100;
            int current_time = current_h * 60 + current_m;

            if (current_time > limit_time) {
                is_present = false;
                break;
            }
        }
        result += is_present;
    }

    return result;
}
