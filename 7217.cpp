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

    vector<bool> arr(100001);
    int n, k;
    cin >> n >> k;
    for (int i = 0; i < k; ++i) {
        int x;
        cin >> x;
        arr[x] = true;
    }

    int result = 1;
    bool prev = true;
    for (int i = 2; i <= n; ++i) {
        if (arr[i]) {
            result += 1;
            prev = true;
            continue;
        }

        if (prev) {
            prev = false;
        } else {
            result += 1;
            prev = true;
        }
    }
    cout << result << "\n";

    return 0;
}