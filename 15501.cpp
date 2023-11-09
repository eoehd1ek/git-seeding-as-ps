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
    vector<int> arr(n * 2);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    for (int i = n; i < n * 2; ++i) {
        arr[i] = arr[i - n];
    }

    vector<int> f(n);
    for (int i = 0; i < n; ++i) {
        cin >> f[i];
    }

    string result = "bad puzzle";
    for (int i = 0; i < n * 2; ++i) {
        if (arr[i] == f[0]) {
            int j;
            for (j = 0; j < n; ++j) {
                if (arr[i + j] != f[j]) break;
            }
            if (j == n) {
                result = "good puzzle";
                break;
            }
            i += j;
        }
    }
    reverse(f.begin(), f.end());
    for (int i = 0; i < n * 2; ++i) {
        if (arr[i] == f[0]) {
            int j;
            for (j = 0; j < n; ++j) {
                if (arr[i + j] != f[j]) break;
            }
            if (j == n) {
                result = "good puzzle";
                break;
            }
            i += j;
        }
    }

    cout << result << "\n";

    return 0;
}
