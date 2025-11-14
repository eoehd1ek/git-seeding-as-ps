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

    int n, p;
    cin >> n >> p;

    vector<bool> arr(n + 1);
    for (int i = 0; i < n - 1; ++i) {
        int x;
        cin >> x;
        arr[x - p] = true;
    }

    int result = -1;
    for (int i = 0; i < n; ++i) {
        if (arr[i]) continue;

        result = i + p;
        break;
    }
    cout << result << "\n";

    return 0;
}
