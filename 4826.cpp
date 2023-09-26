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

    while (true) {
        vector<pair<double, double>> arr;
        while (true) {
            double a, b;
            cin >> a >> b;
            if (a == -1 && b == -1) return 0;
            if (a == 0 && b == 0) break;
            arr.push_back({a, b});
        }

        double km = 0;
        double oil = 0;
        for (int i = 0; i < arr.size() - 1; ++i) {
            if (arr[i].second > arr[i + 1].second) {
                km += (arr[i + 1].first - arr[i].first);
                oil += (arr[i].second - arr[i + 1].second);
            }
        }

        double eco = km / oil;
        double result = arr.back().second * eco;
        cout << round(result) << "\n";
    }

    return 0;
}