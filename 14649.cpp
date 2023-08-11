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

    ll money;
    cin >> money;

    int n;
    cin >> n;
    vector<int> arr(101);
    for (int i = 0; i < n; ++i) {
        int x;
        char d;
        cin >> x >> d;
        if (d == 'R') {
            for (int j = x + 1; j <= 100; ++j) {
                arr[j] += 1;
            }
        } else {
            for (int j = x - 1; j > 0; --j) {
                arr[j] += 1;
            }
        }
    }

    vector<int> cnt(3);
    for (int i = 1; i <= 100; ++i) {
        cnt[arr[i] % 3] += 1;
    }

    for (int i = 0; i < 3; ++i) {
        double result = money * (double)cnt[i] / (double)100;
        cout.precision(2);
        cout << fixed;
        cout << result << "\n";
    }

    return 0;
}