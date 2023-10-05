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
    cin >> n;
    int h, m;
    char deli;
    cin >> h >> deli >> m;
    string u;
    cin >> u;
    int time = h * 60 + m;
    string sub = u.substr(3);
    if (sub.find('.') == sub.npos) {
        // 소수점 없음 (정각)
        int add_h = stoi(sub);
        time -= add_h * 60;
    } else {
        // 소수점 있음 (30분)
        int add_h = stoi(sub.substr(0, sub.size() - 2));
        time -= add_h * 60;
        if (add_h < 0) {
            time += 30;
        } else {
            time -= 30;
        }
    }
    time = (time + 24 * 60) % (24 * 60);
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        string sub = s.substr(3);
        int result = time;
        if (sub.find('.') == sub.npos) {
            // 소수점 없음 (정각)
            int add_h = stoi(sub);
            result += add_h * 60;
        } else {
            // 소수점 있음 (30분)
            int add_h = stoi(sub.substr(0, sub.size() - 2));
            result += add_h * 60;
            if (add_h < 0) {
                result -= 30;
            } else {
                result += 30;
            }
        }
        result = (result + 24 * 60) % (24 * 60);
        int result_h = result / 60;
        int result_m = result % 60;
        cout << setfill('0') << setw(2) << result_h << ":";
        cout << setfill('0') << setw(2) << result_m << "\n";
    }

    return 0;
}