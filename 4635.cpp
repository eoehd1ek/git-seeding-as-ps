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
        int n;
        cin >> n;
        if (n == -1) break;

        int prev = 0;
        int result = 0;
        for (int i = 0; i < n; ++i) {
            int mile, time;
            cin >> mile >> time;
            result += mile * (time - prev);
            prev = time;
        }
        cout << result << " miles"
             << "\n";
    }

    return 0;
}