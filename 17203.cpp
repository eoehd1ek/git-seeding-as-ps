#define _CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;

const int LIMIT = 1000;
int arr[LIMIT + 1];
int sum[LIMIT + 1];

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, q;
    cin >> n >> q;
    for (int i = 1; i <= n; ++i) {
        cin >> arr[i];
    }

    for (int i = 1; i <= n; ++i) {
        sum[i] = sum[i - 1] + abs(arr[i] - arr[i - 1]);
    }

    for (int i = 0; i < q; ++i) {
        int s, e;
        cin >> s >> e;
        int result = sum[e] - sum[s];
        cout << result << "\n";
    }

    return 0;
}