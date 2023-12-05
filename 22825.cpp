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
        int z;
        cin >> z;
        if (z == 0) break;

        z = z * z * z;
        int result = INF;
        for (int i = 1; i * i * i < z; ++i) {
            int first = i * i * i;
            for (int j = 1; j * j * j < z; ++j) {
                int second = j * j * j;
                if (first + second > z) break;
                result = min(result, z - (first + second));
            }
        }
        cout << result << "\n";
    }

    return 0;
}