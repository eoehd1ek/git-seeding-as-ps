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

    pair<double, double> go, dog;
    cin >> go.first >> go.second >> dog.first >> dog.second;

    bool is_escape = false;
    pair<double, double> hole;
    while (cin >> hole.first >> hole.second) {
        double goDist = sqrt(pow(hole.first - go.first, 2) + pow(hole.second - go.second, 2));
        double dogDist = sqrt(pow(hole.first - dog.first, 2) + pow(hole.second - dog.second, 2));
        if (goDist * 2 < dogDist) {
            cout << "The gopher can escape through the hole at (";
            cout.precision(3);
            cout << fixed << hole.first << ",";
            cout << fixed << hole.second << ").\n";
            is_escape = true;
            break;
        }
    }
    if (!is_escape) {
        cout << "The gopher cannot escape.\n";
    }

    return 0;
}