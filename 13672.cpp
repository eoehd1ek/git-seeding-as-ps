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
        int b, n;
        cin >> b >> n;
        if (!b && !n) break;
        vector<int> bank_balance(b + 1);
        for (int i = 1; i <= b; ++i) {
            cin >> bank_balance[i];
        }
        for (int i = 0; i < n; ++i) {
            int a, b, c;
            cin >> a >> b >> c;
            bank_balance[a] -= c;
            bank_balance[b] += c;
        }

        string result = "S";
        for (int i = 1; i <= b; ++i) {
            if (bank_balance[i] < 0) {
                result = "N";
                break;
            }
        }
        cout << result << "\n";
    }

    return 0;
}