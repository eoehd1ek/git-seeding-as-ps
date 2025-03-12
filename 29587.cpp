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
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    bool is_sorted_arr = true;

    for (int i = 0; i < n - 1; ++i) {
        if (arr[i] >= arr[i + 1]) {
            is_sorted_arr = false;
            break;
        }
    }

    if (is_sorted_arr) {
        cout << "0\n";
        return 0;
    }

    cout << n << "\n";
    for (int i = 0; i < n; ++i) {
        cout << i + 1 << " ";
    }

    return 0;
}