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

    int n, m;
    cin >> n >> m;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int result = 0;
    for (int i = 0; i < n; ++i) {
        int capacity = 0;
        int current = 0;
        for (int j = i; j < n; ++j) {
            if (capacity + arr[j] > m) continue;
            capacity += arr[j];
            current += 1;
        }
        result = max(result, current);
    }
    cout << result << "\n";

    return 0;
}