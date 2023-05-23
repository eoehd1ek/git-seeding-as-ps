#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_first(int n) {
    return n * n * n;
}

int get_second(int n) {
    return n * (n + 1) * (n + 2) / 6;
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
        int n;
        cin >> n;
        if (n == 0) break;

        int result = 0;
        for (int i = 0; get_first(i) <= n; ++i) {
            int first = get_first(i);
            for (int j = 0; first + get_second(j) <= n; ++j) {
                int second = get_second(j);
                result = max(result, first + second);
            }
        }
        cout << result << "\n";
    }

    return 0;
}