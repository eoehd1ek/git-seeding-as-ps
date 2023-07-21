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
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    vector<int> result(n);
    for (int i = 0; i < m; ++i) {
        int x;
        cin >> x;
        result[x - 1] = arr[x - 1];
    }

    if (result[0] == 0) {
        for (int j = 1; j <= 5; ++j) {
            if (result[1] == j || arr[0] == j) continue;
            result[0] = j;
            break;
        }
    }
    for (int i = 1; i < n - 1; ++i) {
        if (result[i] == 0) {
            for (int j = 1; j <= 5; ++j) {
                if (result[i - 1] == j || result[i + 1] == j || arr[i] == j) continue;
                result[i] = j;
                break;
            }
        }
    }
    if (result[n - 1] == 0) {
        for (int j = 1; j <= 5; ++j) {
            if (result[n - 2] == j || arr[n - 1] == j) continue;
            result[n - 1] = j;
            break;
        }
    }

    for (int i : result) {
        cout << i << " ";
    }
    cout << "\n";

    return 0;
}