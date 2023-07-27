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

    vector<ll> arr;

    while (true) {
        ll x;
        cin >> x;
        if (x == 0) break;
        arr.push_back(x);
    }
    sort(arr.begin(), arr.end());

    int n = arr.size();
    bool is_not_printed = true;
    for (int i = 0; i < n - 2; ++i) {
        for (int j = i + 1; j < n - 1; ++j) {
            for (int k = j + 1; k < n; ++k) {
                if (arr[i] + arr[j] <= arr[k]) break;

                cout << arr[i] << " " << arr[j] << " " << arr[k] << "\n";
                is_not_printed = false;
                break;
            }
            if (!is_not_printed) break;
        }
        if (!is_not_printed) break;
    }

    if (is_not_printed) {
        cout << "NIE" << "\n";
    }

    return 0;
}