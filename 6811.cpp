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

    int a, b, c, point;
    cin >> a >> b >> c >> point;

    int result_count = 0;
    for (int i = 0; i * a <= point; ++i) {
        for (int j = 0; i * a + j * b <= point; ++j) {
            for (int k = 0; i * a + j * b + k * c <= point; ++k) {
                if (i + j + k == 0) continue;
                cout << i << " Brown Trout, " << j << " Northern Pike, " << k << " Yellow Pickerel"
                     << "\n";
                result_count += 1;
            }
        }
    }
    cout << "Number of ways to catch fish: " << result_count << "\n";

    return 0;
}