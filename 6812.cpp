#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_time(int time, int diff) {
    const int MOD = 24 * 60;
    int calc_time = ((time + diff) + MOD) % MOD;
    int result = (calc_time / 60) * 100 + (calc_time % 60);
    return result;
}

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

    int time = 0;
    if (n >= 100) {
        time = (n / 100) * 60 + (n % 100);
    } else {
        time = n;
    }

    cout << n << " in Ottawa"
         << "\n";
    cout << get_time(time, -180) << " in Victoria"
         << "\n";
    cout << get_time(time, -120) << " in Edmonton"
         << "\n";
    cout << get_time(time, -60) << " in Winnipeg"
         << "\n";
    cout << n << " in Toronto"
         << "\n";
    cout << get_time(time, 60) << " in Halifax"
         << "\n";
    cout << get_time(time, 90) << " in St. John's"
         << "\n";

    return 0;
}