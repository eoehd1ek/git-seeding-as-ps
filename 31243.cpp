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

    int max_time = 0;
    int min_time = INF;
    for (int i = 0; i < 3; ++i) {
        int sh, sm, eh, em;
        cin >> sh >> sm >> eh >> em;
        int start = sh * 60 + sm;
        int end = eh * 60 + em;
        if (start >= end) end += 24 * 60;
        int time = end - start;
        max_time = max(max_time, time);
        min_time = min(min_time, time);
    }

    cout << min_time / 60 << ":";
    cout << setw(2) << setfill('0') << min_time % 60 << '\n';
    cout << max_time / 60 << ":";
    cout << setw(2) << setfill('0') << max_time % 60 << '\n';

    return 0;
}