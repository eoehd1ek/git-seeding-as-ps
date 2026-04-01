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

    double r, g, b;
    cin >> r >> g >> b;

    if (r <= 0 && g <= 0 && b <= 0) {
        cout << "0 0 0 1" << "\n";
        return 0;
    }

    double R = r / 255.0;
    double G = g / 255.0;
    double B = b / 255.0;

    double K = 1 - max({R, G, B});
    double C = (1 - R - K) / (1 - K);
    double M = (1 - G - K) / (1 - K);
    double Y = (1 - B - K) / (1 - K);

    cout << fixed << setprecision(9) << C << " " << M << " " << Y << " " << K << "\n";

    return 0;
}
