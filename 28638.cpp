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
    ll result = 0;
    int ac_cnt = 0;
    map<string, int> wrong_cnt;
    while (n-- > 0) {
        int h, m;
        char deli;
        string index, judge;
        cin >> h >> deli >> m >> index >> judge;
        int time = h * 60 + m;
        if (wrong_cnt[index] == -1 || judge == "CE") continue;
        if (judge == "OK") {
            result += time + wrong_cnt[index] * 20;
            ac_cnt += 1;
            wrong_cnt[index] = -1;
        } else {
            wrong_cnt[index] += 1;
        }
    }
    cout << ac_cnt << " " << result << "\n";

    return 0;
}