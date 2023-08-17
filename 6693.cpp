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

    double diagonal = sqrt(2) / 2;
    while (true) {
        string s;
        getline(cin, s);
        if (s == "END") break;

        s.pop_back();
        stringstream ss(s);
        string token;
        double y = 0;
        double x = 0;
        while (getline(ss, token, ',')) {
            int n = 0;
            int i;
            for (i = 0; i < token.size(); ++i) {
                if (!isdigit(token[i])) break;
                n = n * 10 + (token[i] - '0');
            }

            string sub = token.substr(i);
            if (sub == "N") {
                y += n;
            } else if (sub == "NE") {
                x += n * diagonal;
                y += n * diagonal;
            } else if (sub == "E") {
                x += n;
            } else if (sub == "SE") {
                x += n * diagonal;
                y -= n * diagonal;
            } else if (sub == "S") {
                y -= n;
            } else if (sub == "SW") {
                x -= n * diagonal;
                y -= n * diagonal;
            } else if (sub == "W") {
                x -= n;
            } else if (sub == "NW") {
                x -= n * diagonal;
                y += n * diagonal;
            }
        }
        cout.precision(3);
        cout << fixed;
        double result_steps = sqrt(x * x + y * y);
        cout << "You can go to (" << x << "," << y << "), the distance is " << result_steps << " steps."
             << "\n";
    }

    return 0;
}