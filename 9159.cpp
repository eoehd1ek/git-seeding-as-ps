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

    int a_dis, e_dis;
    cin >> a_dis >> e_dis;

    vector<double> a_times;
    vector<double> e_times;
    for (int i = 0; i < 20; ++i) {
        char type;
        double time;
        cin >> type >> time;

        if (tolower(type) == 'a') {
            a_times.push_back(time);
        } else {
            e_times.push_back(time);
        }
    }

    // 1. 모든 시간을 더하고, 총 이동거리를 나눈다.
    double a_total_time = 0;
    for (double t : a_times) {
        a_total_time += t;
    }
    double first_a_speed = (a_times.size() * a_dis) / a_total_time;

    double e_total_time = 0;
    for (double t : e_times) {
        e_total_time += t;
    }
    double first_e_speed = (a_times.size() * e_dis) / e_total_time;

    // 2. 모든 제비 속도를 구하고, 그 속도의 평균을 낸다.
    double a_speed_sum = 0;
    for (double t : a_times) {
        a_speed_sum += a_dis / t;
    }
    double second_a_speed = a_speed_sum / a_times.size();

    double e_speed_sum = 0;
    for (double t : e_times) {
        e_speed_sum += e_dis / t;
    }
    double second_e_speed = e_speed_sum / e_times.size();

    cout << "Method 1\n";
    cout << "African: " << fixed << setprecision(2) << first_a_speed << " furlongs per hour\n";
    cout << "European: " << fixed << setprecision(2) << first_e_speed << " furlongs per hour\n";
    cout << "Method 2\n";
    cout << "African: " << fixed << setprecision(2) << second_a_speed << " furlongs per hour\n";
    cout << "European: " << fixed << setprecision(2) << second_e_speed << " furlongs per hour\n";

    return 0;
}
