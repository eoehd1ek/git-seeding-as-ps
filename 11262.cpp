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
    while (tc-- > 0) {
        int n;
        cin >> n;
        vector<double> arr(n);
        double sum = 0;
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
            sum += arr[i];
        }

        double avg = sum / n;
        int over_avg_count = 0;
        for (int i = 0; i < n; ++i) {
            if (arr[i] > avg) {
                over_avg_count += 1;
            }
        }

        cout.precision(3);
        cout << fixed;
        cout << round(avg * 1000) / 1000 << " " << round(((double)over_avg_count) / n * 100000) / 1000 << "%"
             << "\n";
    }

    return 0;
}