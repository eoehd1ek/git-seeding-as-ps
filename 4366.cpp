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

    double speed = 0;
    double result = 0;
    int prev_time = 0;
    string line;
    while (getline(cin, line)) {
        stringstream ss(line);
        int h, m, s;
        char deli;
        ss >> h >> deli >> m >> deli >> s;

        const int current_time = h * 3600 + m * 60 + s;
        const int time_diff = current_time - prev_time;
        double add = speed * time_diff;
        result += add;
        prev_time = current_time;

        double km;
        if (ss >> km) {
            speed = km / 3600;
        } else {
            // 출력
            cout << setw(2) << setfill('0') << h << ":";
            cout << setw(2) << setfill('0') << m << ":";
            cout << setw(2) << setfill('0') << s << " ";
            cout << fixed << setprecision(2) << result << " km" << "\n";
        }
    }
    return 0;
}
