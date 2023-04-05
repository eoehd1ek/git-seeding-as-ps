#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

double get_distance(double a, double b) {
    return sqrt((0 - a) * (0 - a) + (0 - b) * (0 - b));
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    while (true) {
        double a, b;
        cin >> a >> b;
        if (a == 0 && b == 0) break;

        double r = get_distance(a, b);
        double size = r * r * M_PI / 2;
        int result = ceil(size / 50);
        cout << "The property will be flooded in hour " << result << ".\n";
    }

    return 0;
}