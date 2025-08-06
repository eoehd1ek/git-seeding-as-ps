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
    vector<int> arr(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> arr[i];
    }

    int m;
    cin >> m;
    vector<int> limit(n + 1, INF);
    int right = 0;
    for (int i = 0; i < m; ++i) {
        int a, b;
        cin >> a >> b;
        limit[a] = min(limit[a], b);
        right = max(right, a);
    }

    int result = 0;
    int sum = 0;
    for (int i = 1; i <= right; ++i) {
        sum += arr[i];
        if (sum > limit[i]) {
            result = -1;
            break;
        }
    }

    if (result != -1) {
        result = sum * 2;
    }
    cout << result << "\n";

    return 0;
}