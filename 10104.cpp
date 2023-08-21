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
    vector<int> arr(n);
    for (int i = 1; i <= n; ++i) {
        arr[i - 1] = i;
    }

    int m;
    cin >> m;
    for (int i = 0; i < m; ++i) {
        int x;
        cin >> x;
        vector<int> next;
        for (int j = 1; j <= arr.size(); ++j) {
            if (j % x == 0) continue;
            next.push_back(arr[j - 1]);
        }
        arr = next;
    }

    for (const auto& i : arr) {
        cout << i << "\n";
    }

    return 0;
}