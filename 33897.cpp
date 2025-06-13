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
        cin >> arr[i];
    }

    int result_cnt = 1;
    int result_length = 0;

    int value = arr[0];
    int current_length = 1;
    for (int i = 1; i < n; ++i) {
        if (value <= arr[i]) {
            current_length += 1;
            value = arr[i];
        } else {
            result_cnt += 1;
            result_length = max(result_length, current_length);
            value = arr[i];
            current_length = 1;
        }
    }
    result_length = max(result_length, current_length);
    cout << result_cnt << " " << result_length << "\n";

    return 0;
}
