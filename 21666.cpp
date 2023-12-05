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
    double prev;
    cin >> prev;
    double result_min = 30;
    double result_max = 4000;
    for (int i = 1; i < n; ++i) {
        double current;
        string s;
        cin >> current >> s;
        if (s == "closer") {
            if (prev < current) {
                double mid = prev + (current - prev) / 2;
                result_min = max(result_min, mid);
            } else {
                double mid = current + (prev - current) / 2;
                result_max = min(result_max, mid);
            }
        } else if (s == "further") {
            if (prev < current) {
                double mid = prev + (current - prev) / 2;
                result_max = min(result_max, mid);
            } else {
                double mid = current + (prev - current) / 2;
                result_min = max(result_min, mid);
            }
        }
        prev = current;
    }
    cout.precision(7);
    cout << fixed << result_min << " ";
    cout << fixed << result_max << "\n";

    return 0;
}