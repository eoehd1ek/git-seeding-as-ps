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

    int s_h, s_m;
    cin >> s_h >> s_m;
    int start_time = s_h * 60 + s_m;

    int regist_time;
    cin >> regist_time;
    int move_h, move_m;
    cin >> move_h >> move_m;
    int move_time = move_h * 60 + move_m;
    int students;
    cin >> students;
    int checkin_time;
    cin >> checkin_time;
    int total_checkin_time = (students + 1) * checkin_time;

    int need_time = regist_time + move_time + total_checkin_time + 10;
    int result_time = ((24 * 60) + start_time - need_time) % (24 * 60);
    int result_h = result_time / 60;
    int result_m = result_time % 60;

    cout << setw(2) << setfill('0') << result_h << " ";
    cout << setw(2) << setfill('0') << result_m << "\n";

    return 0;
}