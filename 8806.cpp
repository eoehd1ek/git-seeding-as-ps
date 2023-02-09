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

    const int n = 3;
    int tc;
    cin >> tc;
    vector<double> p1(n);
    vector<double> p2(n);
    while (tc-- > 0) {
        for (int i = 0; i < n; i++) {
            cin >> p1[i];
        }

        for (int i = 0; i < n; i++) {
            cin >> p2[i];
        }

        vector<double> win_per(2);
        for (int i = 0; i < n; i++) {
            win_per[0] += p1[i] * p2[(i + 1) % n];
            win_per[1] += p1[(i + 1) % n] * p2[i];
        }

        string result = "=";
        if (win_per[0] > win_per[1]) {
            result = "ADAM";
        } else if (win_per[0] < win_per[1]) {
            result = "GOSIA";
        }
        cout << result << "\n";
    }

    return 0;
}