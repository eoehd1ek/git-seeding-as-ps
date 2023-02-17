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
    for (int current_tc = 1; current_tc <= tc; current_tc++) {
        int n;
        cin >> n;

        double min_x = 1000;
        double min_y = 1000;
        double max_x = -1000;
        double max_y = -1000;
        for (int i = 0; i < n; i++) {
            double a, b;
            cin >> a >> b;

            min_x = min(min_x, a);
            max_x = max(max_x, a);
            min_y = min(min_y, b);
            max_y = max(max_y, b);
        }

        double area = (max_x - min_x) * (max_y - min_y);
        double perimeter = (max_x - min_x) * 2 + (max_y - min_y) * 2;
        cout << "Case " << current_tc << ": ";
        cout.precision(10);
        cout << fixed;
        cout << "Area " << area << ", ";
        cout << "Perimeter " << perimeter << "\n";
    }

    return 0;
}