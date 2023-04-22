#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_divisor(int n) {
    int result = 0;
    for (int i = 1; i * i <= n; ++i) {
        if (n % i == 0) {
            result += 1;
            if (n / i != i) {
                result += 1;
            }
        }
    }
    return result;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    while (true) {
        int a, b;
        cin >> a >> b;
        if (a == 0 && b == 0) break;

        int result_divisor = 0;
        int result = 0;
        for (int i = b; i >= a; --i) {
            int current_divisor = get_divisor(i);
            if (current_divisor > result_divisor) {
                result_divisor = current_divisor;
                result = i;
            }
        }
        cout << result << " " << result_divisor << "\n";
    }

    return 0;
}