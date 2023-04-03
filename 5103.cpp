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
        if (s == "#") break;

        int max_stock, stock;
        cin >> max_stock >> stock;

        int t;
        cin >> t;
        while (t-- > 0) {
            char type;
            int amount;
            cin >> type >> amount;

            if (type == 'S') {
                stock -= amount;
                stock = max(stock, 0);
            } else if (type == 'R') {
                stock += amount;
                stock = min(stock, max_stock);
            }
        }
        cout << s << " " << stock << "\n";
    }

    return 0;
}