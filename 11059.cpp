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

    string s;
    cin >> s;
    const int n = s.size();
    vector<int> arr(n + 1);
    for (int i = 1; i <= n; ++i) {
        arr[i] = s[i - 1] - '0' + arr[i - 1];
    }

    int result = 0;
    for (int i = n / 2; i > 0; --i) {
        for (int j = 1; j + i * 2 <= n + 1; ++j) {
            int a = arr[j + i - 1] - arr[j - 1];
            int b = arr[j + i * 2 - 1] - arr[j + i - 1];
            if (a == b) {
                result = i * 2;
                break;
            }
        }
        if (result != 0) break;
    }
    cout << result << "\n";

    return 0;
}