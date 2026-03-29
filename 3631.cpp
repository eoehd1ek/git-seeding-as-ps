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

    double x, y, z;
    int n;
    cin >> x >> y >> z >> n;
    for (int i = 0; i < n; ++i) {
        // 원점
        double start_result = z / n * i;
        cout << fixed << setprecision(9) << 0 << " " << 0 << " " << start_result << " ";

        double end_result = z / n * (i + 1);
        cout << fixed << setprecision(9) << x << " " << y << " " << end_result << "\n";
    }

    return 0;
}
