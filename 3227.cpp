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
    for (int i = 0; i < m; ++i) {
        int x;
        cin >> x;

        int num = 1;
        if (i % 2 == 1) {
            num = 2;
        }
        arr[x] = num;
        for (int j = x - 1; j > 0; --j) {
            if (arr[j] == 0) break;
            if (arr[j] != num) continue;
            if (arr[j] == num) {
                for (int k = j + 1; k < x; ++k) {
                    arr[k] = 0;
                }
                break;
            }
        }
        for (int j = x + 1; j <= n; ++j) {
            if (arr[j] == 0) break;
            if (arr[j] != num) continue;
            if (arr[j] == num) {
                for (int k = j - 1; k > x; --k) {
                    arr[k] = 0;
                }
                break;
            }
        }
    }

    int first = 0;
    int second = 0;
    for (int i = 1; i <= n; ++i) {
        if (arr[i] == 1) {
            first += 1;
        } else if (arr[i] == 2) {
            second += 1;
        }
    }
    cout << first << " " << second << "\n";

    return 0;
}