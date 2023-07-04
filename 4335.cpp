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

    while (true) {
        bool is_break = false;
        int high = INF;
        int low = 0;
        string result = "Stan is dishonest";
        while (true) {
            int n;
            cin >> n;
            if (n == 0) {
                is_break = true;
                break;
            }
            string s;
            cin.ignore();
            getline(cin, s);

            if (s == "too high") {
                high = min(high, n);
            } else if (s == "too low") {
                low = max(low, n);
            } else if (s == "right on") {
                if (low < n && n < high) {
                    result = "Stan may be honest";
                }
                break;
            }
        }
        if (is_break) break;
        cout << result << "\n";
    }

    return 0;
}