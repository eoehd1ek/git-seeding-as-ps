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
        cin >> arr[i];
    }

    for (int q = 0; q < m; ++q) {
        int a, b, c;
        cin >> a >> b >> c;
        if (a == 1) {
            arr[b] = c;
        } else if (a == 2) {
            for (int i = b; i <= c; ++i) {
                arr[i] = !arr[i];
            }
        } else if (a == 3) {
            for (int i = b; i <= c; ++i) {
                arr[i] = 0;
            }
        } else if (a == 4) {
            for (int i = b; i <= c; ++i) {
                arr[i] = 1;
            }
        }
    }

    for (int i = 1; i <= n; ++i) {
        cout << arr[i] << " ";
    }

    return 0;
}