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
    for (int i = 0; i < n; ++i) {
        int h, m;
        char d;
        cin >> h >> d >> m;
        int time = h * 60 + m;
        arr[i] = time;
    }

    int result = 3;
    int l = 0;
    int r = 0;
    while (r < n) {
        int diff = arr[r] - arr[l];
        if (diff <= 10) {
            r += 1;
            result = min(result, 3 - (r - l));
        } else {
            l += 1;
        }
    }
    result = max(result, 0);
    cout << result << "\n";

    return 0;
}
