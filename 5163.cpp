#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

double get_phrase(double r) { return 4. / 3. * M_PI * r * r * r; }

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
        int b;
        double w;
        cin >> b >> w;

        double sum = 0;
        for (int i = 0; i < b; i++) {
            double r;
            cin >> r;
            sum += get_phrase(r);
        }

        cout << "Data Set " << current_tc << ":"
             << "\n";
        if (sum > w * 1000) {
            cout << "Yes";
        } else {
            cout << "No";
        }
        cout << "\n\n";
    }

    return 0;
}