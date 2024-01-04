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

    // 분침 1분에 6도
    // 시침 1시간에 30도
    // 1분에 0.5도 추가
    map<int, pair<int, int>> mp;
    for (int h = 1; h <= 12; ++h) {
        for (int m = 0; m < 60; ++m) {
            int hour_angle = h * 300 + (m * 5);
            int minute_angle = m * 60;
            int num = (minute_angle - hour_angle + 3600) % 3600;
            mp[num] = {h, m};
        }
    }

    int angle;
    cin >> angle;
    const pair<int, int> p = mp[angle];
    int h = p.first;
    int m = p.second;
    cout << setw(2) << setfill('0') << h << ":";
    cout << setw(2) << setfill('0') << m << "\n";

    return 0;
}