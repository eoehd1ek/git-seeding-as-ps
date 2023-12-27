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

    int n, m;
    cin >> n >> m;
    vector<bool> able_time(24 * 3600, true);
    for (int i = 0; i < n + m; ++i) {
        int h, m, s;
        char deli;
        cin >> h >> deli >> m >> deli >> s;
        int time = h * 3600 + m * 60 + s;
        for (int j = time; j < time + 40; ++j) {
            able_time[j] = false;
        }
    }
    int result = accumulate(able_time.begin(), able_time.end(), 0);
    cout << result << "\n";

    return 0;
}