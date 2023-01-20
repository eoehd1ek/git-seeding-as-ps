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
        string s;
        cin >> s;

        ll n = 0;
        for (char c : s) {
            n += c -= '0';
        }
        if (n == 0) break;

        ll result = 0;
        while (true) {
            while (n > 0) {
                result += n % 10;
                n /= 10;
            }
            n = result;
            if (result < 10) break;
            result = 0;
        }
        cout << result << "\n";
    }

    return 0;
}