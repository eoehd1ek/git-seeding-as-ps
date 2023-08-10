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

    vector<ull> arr(66);
    for (int i = 1; i <= 64; ++i) {
        ull current = 1;
        for (int j = 1; j <= 64; ++j) {
            current *= 2;
            if (i == j) {
                current -= 1;
            }
        }
        arr[i] = current;
    }

    ull n;
    cin >> n;
    int result = 0;
    for (int i = 1; i <= 64; ++i) {
        if (n == arr[i]) {
            result = i;
            break;
        }
    }
    cout << result << "\n";

    return 0;
}