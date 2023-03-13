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

    int n, k;
    cin >> n >> k;
    int sum = 0;
    for (int i = 0; i < k; ++i) {
        int x;
        cin >> x;
        sum += x;
    }

    int worst_sum = sum + (-3 * (n - k));
    int best_sum = sum + (3 * (n - k));
    double worst = worst_sum / (double)n;
    double best = best_sum / (double)n;
    cout.precision(5);
    cout << fixed;
    cout << worst << " " << best << "\n";

    return 0;
}
