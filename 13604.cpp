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

    int n, r;
    cin >> n >> r;
    vector<int> arr(n + 1);
    for (int i = 0; i < r; ++i) {
        for (int j = 1; j <= n; ++j) {
            int x;
            cin >> x;
            arr[j] += x;
        }
    }

    int result = n;
    int result_score = arr[n];
    for (int i = n - 1; i > 0; --i) {
        if (arr[i] > result_score) {
            result = i;
            result_score = arr[i];
        }
    }
    cout << result << "\n";

    return 0;
}