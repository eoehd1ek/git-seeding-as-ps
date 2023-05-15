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
    vector<int> arr(n + n);
    for (int i = 0; i < n; ++i) {
        string x;
        cin >> x;
        arr[i] = x.size();
    }

    vector<int> window(21);
    for (int i = 0; i < m; ++i) {
        window[arr[i]] += 1;
    }

    ll result = 0;
    for (int i = 0; i < n; ++i) {
        window[arr[i]] -= 1;
        window[arr[i + m]] += 1;
        result += window[arr[i]];
    }
    cout << result << "\n";

    return 0;
}