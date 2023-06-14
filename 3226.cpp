#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_cost(int i) {
    if (i >= 420 && i < 1140) {
        return 10;
    }
    return 5;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    const int MOD = 24 * 60;

    int n;
    cin >> n;
    int result = 0;
    for (int i = 0; i < n; ++i) {
        int h, m;
        char deli;
        cin >> h >> deli >> m;
        int call_time;
        cin >> call_time;
        int time = h * 60 + m;
        for (int j = 0; j < call_time; ++j) {
            result += get_cost(time);
            time += 1;
            time %= MOD;
        }
    }
    cout << result << "\n";

    return 0;
}