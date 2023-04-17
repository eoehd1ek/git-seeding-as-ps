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
        if (n == 0) break;

        int x = 0;
        int y = 0;
        int result = INF;
        for (int i = 1; i <= n; ++i) {
            if (n % i == 0) {
                int candi = i * 2 + (n / i) * 2;
                if (candi < result) {
                    result = candi;
                    x = i;
                    y = n / i;
                }
            }
        }
        cout << "Minimum perimeter is " << result << " with dimensions " << x << " x " << y << "\n";
    }

    return 0;
}