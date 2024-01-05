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

    const int n = 4;
    while (true) {
        vector<int> arr(n);
        bool is_break = true;
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
            if (arr[i] != 0) is_break = false;
        }
        if (is_break) break;

        while (true) {
            int low = INF;
            int index = -1;
            int zero_cnt = 0;
            for (int i = 0; i < n; ++i) {
                if (arr[i] == 0) {
                    zero_cnt += 1;
                    continue;
                }
                if (arr[i] < low) {
                    low = arr[i];
                    index = i;
                }
            }
            if (zero_cnt == n - 1) break;

            for (int i = 0; i < n; ++i) {
                if (i == index) continue;
                arr[i] = max(0, arr[i] - low);
            }
        }
        int result = accumulate(arr.begin(), arr.end(), 0);
        cout << result << "\n";
    }

    return 0;
}