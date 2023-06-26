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

    int n, s, r;
    cin >> n >> s >> r;

    vector<bool> is_bad(12);
    for (int i = 0; i < s; ++i) {
        int x;
        cin >> x;
        is_bad[x] = true;
    }

    vector<int> arr;
    for (int i = 0; i < r; ++i) {
        int x;
        cin >> x;
        if (is_bad[x]) {
            is_bad[x] = false;
        } else {
            arr.push_back(x);
        }
    }
    sort(arr.begin(), arr.end());
    for (int i : arr) {
        if (is_bad[i - 1]) {
            is_bad[i - 1] = false;
        } else if (is_bad[i + 1]) {
            is_bad[i + 1] = false;
        }
    }

    int result = accumulate(is_bad.begin(), is_bad.end(), 0);
    cout << result << "\n";

    return 0;
}