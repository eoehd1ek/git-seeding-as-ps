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

    int length;
    cin >> length;

    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int l = 0;
    int r = length;
    int result = INF;
    while (l <= r) {
        int mid = (l + r) / 2;

        int start = arr[0] - mid;
        int end = arr[0] + mid;
        bool is_able = start <= 0;
        for (int i = 1; i < n; ++i) {
            int a = arr[i] - mid;
            int b = arr[i] + mid;
            if (a <= end) {
                end = max(end, b);
            } else {
                is_able = false;
                break;
            }
        }
        if (end < length) is_able = false;

        if (is_able) {
            result = min(result, mid);
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }
    cout << result << "\n";

    return 0;
}
