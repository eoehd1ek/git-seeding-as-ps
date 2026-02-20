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

    int n, k;
    cin >> n >> k;

    string s;
    cin >> s;

    vector<bool> arr(n);
    for (int i = 0; i < n; ++i) {
        if (s[i] == '#') {
            arr[i] = true;
        }
    }

    vector<bool> able(n);
    able[0] = true;
    for (int i = 1; i < n; ++i) {
        // 방해물
        if (arr[i]) continue;

        if (i - 1 >= 0) {
            if (able[i - 1]) {
                able[i] = true;
                continue;
            }
        }

        if (i - k >= 0) {
            if (able[i - k]) {
                able[i] = true;
                continue;
            }
        }
    }

    string result = "YES";
    if (!able[n - 1]) {
        result = "NO";
    }
    cout << result << "\n";

    return 0;
}
