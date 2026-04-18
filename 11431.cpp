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

    int tc;
    cin >> tc;
    for (int cutc = 1; cutc <= tc; ++cutc) {
        int n, s, p;
        cin >> n >> s >> p;

        int prev_first, prev_second;
        cin >> prev_first >> prev_second;
        int distance = 0;
        for (int i = 0; i < n; ++i) {
            int first, second;
            cin >> first >> second;

            int diff = abs(first - prev_first) + abs(second - prev_second);
            distance += diff;
            prev_first = first;
            prev_second = second;
        }

        int tasks = distance * s;
        int result = (tasks + p - 1) / p;
        cout << "Data Set " << cutc << ":\n"
             << result << "\n\n";
    }

    return 0;
}
