#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

double get_distance(double a, double b, double c, double d, double e, double f) {
    return sqrt((a - d) * (a - d) + (b - e) * (b - e) + (c - f) * (c - f));
}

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
    cin.ignore();
    while (tc-- > 0) {
        string first;
        getline(cin, first);
        double a, b, c;
        cin >> a >> b >> c;
        cin.ignore();

        string second;
        getline(cin, second);
        double d, e, f;
        cin >> d >> e >> f;
        cin.ignore();

        double result = get_distance(a, b, c, d, e, f);
        cout.precision(2);
        cout << fixed;
        cout << first << " to " << second << ": " << result << "\n";
    }

    return 0;
}