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
    vector<int> arr(n + 1);
    for (int i = 1; i <= n; ++i) {
        arr[i] = i;
    }

    while (m-- > 0) {
        int a, b;
        cin >> a >> b;
        reverse(arr.begin() + a, arr.begin() + b + 1);
    }

    for (int i = 1; i <= n; ++i) {
        cout << arr[i] << " ";
    }
    cout << "\n";

    return 0;
}