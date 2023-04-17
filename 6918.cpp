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

    int a, b, c, d, cost;
    cin >> a >> b >> c >> d >> cost;

    int minimum_ticket = INF;
    int combi_count = 0;
    for (int i = 0; i * a <= cost; ++i) {
        for (int j = 0; i * a + j * b <= cost; ++j) {
            for (int k = 0; i * a + j * b + k * c <= cost; ++k) {
                for (int l = 0; i * a + j * b + k * c + l * d <= cost; ++l) {
                    if (i + j + k + l == 0) continue;
                    if (i * a + j * b + k * c + l * d != cost) continue;
                    cout << "# of PINK is " << i << " # of GREEN is " << j << " # of RED is " << k << " # of ORANGE is " << l << "\n";
                    minimum_ticket = min(minimum_ticket, i + j + k + l);
                    combi_count += 1;
                }
            }
        }
    }
    cout << "Total combinations is " << combi_count << ".\n";
    cout << "Minimum number of tickets to print is " << minimum_ticket << ".\n";

    return 0;
}