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
    sort(arr.begin(), arr.end());

    int i = n / 2 - 1;
    int j = n / 2;
    if (n % 2 == 1) {
        i += 1;
        j += 1;
    }
    while (i >= 0 || j < n) {
        if (i >= 0) {
            cout << arr[i] << " ";
        }
        if (j < n) {
            cout << arr[j] << " ";
        }
        i -= 1;
        j += 1;
    }
    cout << "\n";

    return 0;
}