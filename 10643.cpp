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

    const int n = 8;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int sum = 0;
    for (int i = 0; i < 4; ++i) {
        sum += arr[i];
    }

    int result = sum;
    for (int i = 4; i <= 12; ++i) {
        sum -= arr[(i - 4) % 8];
        sum += arr[(i % 8)];
        result = max(result, sum);
    }
    cout << result << "\n";

    return 0;
}