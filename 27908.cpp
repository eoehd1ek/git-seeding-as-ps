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

    int n, m;
    cin >> n >> m;
    int date = 1;

    vector<string> result;
    result.push_back("+---------------------+");
    string s = "|.....................|";
    for (int i = m; i <= 7; ++i) {
        if (date > n) break;
        if (date < 10) {
            s[1 + i * 3 - 1] = date + '0';
        } else {
            s[1 + i * 3 - 2] = date / 10 + '0';
            s[1 + i * 3 - 1] = date % 10 + '0';
        }
        date += 1;
    }
    result.push_back(s);

    while (date <= n) {
        s = "|.....................|";
        for (int i = 1; i <= 7; ++i) {
            if (date > n) break;

            if (date < 10) {
                s[1 + i * 3 - 1] = date + '0';
            } else {
                s[1 + i * 3 - 2] = date / 10 + '0';
                s[1 + i * 3 - 1] = date % 10 + '0';
            }
            date += 1;
        }
        result.push_back(s);
    }

    result.push_back("+---------------------+");
    for (const string& r : result) {
        cout << r << "\n";
    }

    return 0;
}