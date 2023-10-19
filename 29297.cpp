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
        int a, b;
        char deli;
        cin >> a >> deli >> b;

        int result_first = 0;
        int result_second = 0;
        for (int i = 0; i < 10; ++i) {
            for (int j = 0; j < 10; ++j) {
                int first = a + i;
                int second = b + j;
                if (first == second) {
                    if (i > b) {
                        result_first += 1;
                    } else if (i < b) {
                        result_second += 1;
                    }
                } else if (first > second) {
                    result_first += 1;
                } else if (first < second) {
                    result_second += 1;
                }
            }
        }
        cout << result_first << " " << result_second << "\n";
    }

    return 0;
}