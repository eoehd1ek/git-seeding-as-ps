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

    int n, l, p;
    cin >> n >> l >> p;
    vector<int> arr(101);
    int max_length = 0;
    for (int i = 0; i < p; ++i) {
        int x;
        cin >> x;

        int q = x / l;
        int r = x % l;

        if (q < n) {
            arr[q] += 1;
            max_length = max(max_length, abs((l / 2) - r));
        } else {
            arr[n - 1] += 1;
            max_length = max(max_length, x - (n * l - l / 2));
        }
    }
    int max_customer = *max_element(arr.begin(), arr.end());

    cout << max_length << "\n"
         << max_customer << "\n";

    return 0;
}