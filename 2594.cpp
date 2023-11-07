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
    vector<bool> arr(24 * 60 + 1);
    for (int i = 10 * 60; i < 22 * 60; ++i) {
        arr[i] = true;
    }

    for (int i = 0; i < n; ++i) {
        int a, b;
        cin >> a >> b;
        for (int j = (a / 100 * 60) + (a % 100) - 10; j < (b / 100 * 60) + (b % 100) + 10; ++j) {
            arr[j] = false;
        }
    }

    int result = 0;
    int current = 0;
    for (int i = 10 * 60; i < 22 * 60; ++i) {
        if (!arr[i]) {
            result = max(result, current);
            current = 0;
        } else {
            current += 1;
        }
    }
    result = max(result, current);
    cout << result << "\n";

    return 0;
}
