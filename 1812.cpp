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
    int arr_sum = accumulate(arr.begin(), arr.end(), 0);

    vector<int> result(n);
    for (int i = 0; i <= arr[0]; ++i) {
        bool is_able = true;
        result[0] = i;
        for (int j = 0; j < n - 1; ++j) {
            result[j + 1] = arr[j] - result[j];
            if (result[j + 1] < 0) {
                is_able = false;
                break;
            }
        }
        int result_sum = accumulate(result.begin(), result.end(), 0);
        if (is_able && result_sum == arr_sum / 2) {
            break;
        }
    }
    for (int i : result) {
        cout << i << "\n";
    }

    return 0;
}
