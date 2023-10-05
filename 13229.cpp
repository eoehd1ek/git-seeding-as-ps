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
    for (int i = 1; i < n + 1; ++i) {
        cin >> arr[i];
    }

    vector<int> sum(n + 1);
    for (int i = 1; i < n + 1; ++i) {
        sum[i] = sum[i - 1] + arr[i];
    }

    int m;
    cin >> m;
    for (int i = 0; i < m; ++i) {
        int a, b;
        cin >> a >> b;
        int result = sum[b + 1] - sum[a];
        cout << result << "\n";
    }

    return 0;
}