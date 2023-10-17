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
    vector<int> need(n);
    for (int i = 0; i < n; ++i) {
        int p, l;
        cin >> p >> l;
        vector<int> arr(p + 1, 1);
        for (int i = 0; i < p; ++i) {
            cin >> arr[i];
        }
        sort(arr.rbegin(), arr.rend());
        need[i] = arr[min(l - 1, p)];
    }
    sort(need.begin(), need.end());
    int result = 0;
    for (int i : need) {
        if (m - i < 0) break;
        m -= i;
        result += 1;
    }
    cout << result << "\n";

    return 0;
}