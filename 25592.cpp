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

    int n;
    cin >> n;
    int result = 0;
    int sum = 0;
    for (int i = 1;; ++i) {
        sum += i;

        if (n < sum) {
            if (i % 2 == 1) {
                result = sum - n;
            }
            break;
        } else if (n == sum) {
            if (i % 2 == 0) {
                result = i + 1;
            }
            break;
        }
    }
    cout << result << "\n";

    return 0;
}