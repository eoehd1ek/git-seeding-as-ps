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

    int result = 0;
    int ac_cnt = 0;
    map<char, int> fail;
    while (true) {
        int time;
        char num;
        string judge;
        cin >> time >> num >> judge;
        if (time == -1) break;

        if (judge == "right") {
            ac_cnt += 1;
            result += time + fail[num] * 20;
        } else if (judge == "wrong") {
            fail[num] += 1;
        }
    }
    cout << ac_cnt << " " << result << "\n";

    return 0;
}