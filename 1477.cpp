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

    int n, m, k;
    cin >> n >> m >> k;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }
    arr.push_back(0);
    arr.push_back(k);
    sort(arr.begin(), arr.end());

    int l = 1;
    int r = k + 1;
    int result = INF;
    while (l <= r) {
        int mid = l + (r - l) / 2;
        int cnt = 0;

        for (int i = 0; i < arr.size() - 1; ++i) {
            int diff = arr[i + 1] - arr[i];
            int add_count = (diff - 1) / mid;
            cnt += add_count;
        }

        if (cnt <= m) {
            r = mid - 1;
            result = min(result, mid);
        } else {
            l = mid + 1;
        }
    }
    cout << result << "\n";

    return 0;
}