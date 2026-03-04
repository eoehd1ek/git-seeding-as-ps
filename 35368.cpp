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

    int n, exit, m;
    cin >> n >> exit >> m;
    vector<int> arr(n + 1);
    for (int i = 0; i < m; ++i) {
        int x;
        cin >> x;
        arr[x] += 1;
    }

    int result = m;
    int candidate = 0;
    for (int i = 1; i < exit; ++i) {
        candidate += arr[i];
    }
    result = min(result, candidate);

    candidate = 0;
    for (int i = n; i >= exit; --i) {
        candidate += arr[i];
    }
    result = min(result, candidate);

    cout << result << "\n";

    return 0;
}
