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

    int l, d, n;
    cin >> l >> d >> n;
    if (n == 0) {
        int result = (l - 12) / d + 1;
        cout << result << "\n";

        return 0;
    }

    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }
    sort(arr.begin(), arr.end());

    int result = 0;
    for (int i = 0; i < (int)arr.size() - 1; ++i) {
        result += max(0, (arr[i + 1] - arr[i] - d) / d);
    }
    result += (arr.front() - 6) / d;
    result += ((l - 6) - arr.back()) / d;
    cout << result << "\n";

    return 0;
}
