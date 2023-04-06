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
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        int n, m, t;
        cin >> n >> m >> t;

        vector<double> arr(n + 1);
        for (int i = 0; i < m; ++i) {
            int index, day;
            double price;
            cin >> index >> day >> price;

            int calced_day = t - day;
            if (0 <= calced_day && calced_day < 1000) {
                arr[index] += price;
            }
        }

        double result_y = 0;
        double result_n = 0;
        for (int i = 1; i <= n; ++i) {
            char c;
            cin >> c;
            if (c == 'Y') {
                result_y += 1;
            } else {
                result_n += 1. / (1. + (arr[i] / 10000.));
            }
        }

        cout << "Data Set " << current_tc << ":"
             << "\n";
        cout.precision(2);
        cout << fixed;
        cout << round(result_y * 100) / 100 << " " << round(result_n * 100) / 100 << "\n\n";
    }

    return 0;
}