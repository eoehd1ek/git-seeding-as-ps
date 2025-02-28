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

    int g, gb, y, r, ry;
    cin >> g >> gb >> y >> r >> ry;

    int t;
    cin >> t;
    int total_cycle_time = g + gb + y + r + ry;
    int cycles = t / total_cycle_time;
    int remain = t % total_cycle_time;

    // 빨강
    int result_r = (r * cycles) + (ry * cycles);
    // 노랑
    int result_y = (y * cycles) + (ry * cycles);
    // 초록
    int result_g = (g * cycles) + (gb * cycles / 2);

    // 남은 초록 더하기
    result_g += min(remain, g);
    remain -= g;
    remain = max(0, remain);

    // 남은 깜빡 초록 더하기
    result_g += (1 + min(remain, gb)) / 2;
    remain -= gb;
    remain = max(0, remain);

    result_y += min(remain, y);
    remain -= y;
    remain = max(0, remain);

    result_r += min(remain, r);
    remain -= r;
    remain = max(0, remain);

    result_r += min(remain, ry);
    result_y += min(remain, ry);
    remain -= ry;
    remain = max(0, remain);

    cout << result_r << " " << result_y << " " << result_g << "\n";

    return 0;
}