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

    vector<pair<string, string>> arr = {
        {"06:30", "09:00"},
        {"09:50", "10:00"},
        {"10:50", "11:00"},
        {"11:50", "12:00"},
        {"12:50", "13:50"},
        {"14:40", "14:50"},
        {"15:40", "15:50"},
        {"16:40", "22:50"},
    };

    int h, m;
    cin >> h >> m;

    int time = h * 60 + m;

    string result = "No";
    for (const pair<string, string>& p : arr) {
        int start_h = stoi(p.first.substr(0, 2));
        int start_m = stoi(p.first.substr(3, 2));
        int end_h = stoi(p.second.substr(0, 2));
        int end_m = stoi(p.second.substr(3, 2));

        int start_time = start_h * 60 + start_m;
        int end_time = end_h * 60 + end_m;

        if (start_time <= time && time <= end_time) {
            result = "Yes";
            break;
        }
    }
    cout << result << "\n";

    return 0;
}
