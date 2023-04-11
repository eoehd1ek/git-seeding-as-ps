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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int a, b, c;
        cin >> a >> b >> c;

        int sum = a * 15 + b * 20 + c * 25;
        if (sum < 5000) {
            cout << "impossible"
                 << "\n";
        } else {
            int result = (9000 - sum + 39) / 40;
            cout << result << "\n";
        }
    }

    return 0;
}