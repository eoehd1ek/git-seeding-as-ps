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
    vector<int> arr(50);
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            arr[i + j] += 1;
        }
    }

    vector<int> result;
    int high = 0;
    for (int i = 0; i < 50; ++i) {
        if (arr[i] > high) {
            high = arr[i];
            result = vector<int>{i};
        } else if (arr[i] == high) {
            result.push_back(i);
        }
    }
    sort(result.begin(), result.end());
    for (int i : result) {
        cout << i << "\n";
    }

    return 0;
}