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

    ll n, w;
    cin >> n >> w;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    vector<bool> sale(n + 1);
    for (int i = 0; i < n - 1; ++i) {
        if (arr[i] > arr[i + 1]) {
            sale[i] = true;
        }
    }

    vector<bool> buy(n + 1);
    for (int i = 0; i < n - 1; ++i) {
        if (arr[i] < arr[i + 1]) {
            buy[i] = true;
        }
    }

    ll coin = 0;
    for (int i = 0; i < n; ++i) {
        if (buy[i]) {
            coin += w / arr[i];
            w %= arr[i];
        }
        if (sale[i]) {
            w += coin * arr[i];
            coin = 0;
        }
    }
    w += coin * arr.back();

    ll result = w;
    cout << result << "\n";

    return 0;
}