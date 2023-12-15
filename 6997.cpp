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

    const int n = 4;
    int tc;
    cin >> tc;
    while (tc-- > 0) {
        string a, b;
        cin >> a >> b;
        a = string(n - a.size(), '0') + a;
        b = string(n - b.size(), '0') + b;

        int circle = 0;
        int square = 0;
        vector<bool> visited(n);
        for (int i = 0; i < n; ++i) {
            if (a[i] == b[i]) {
                circle += 1;
                visited[i] = true;
                continue;
            }
            for (int j = 0; j < n; ++j) {
                if (visited[j]) continue;
                if (a[i] == b[j]) {
                    square += 1;
                    visited[j] = true;
                    break;
                }
            }
        }
        cout << "For secret = " << a << " and guess = " << b << ", " << circle << " circles and " << square << " squares will light up.\n";
    }

    return 0;
}