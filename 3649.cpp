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

    int x;
    while (cin >> x) {
        int hole_size = x * 10000000;
        int n;
        cin >> n;
        vector<int> arr(n);
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end());

        int result_l = 0;
        int result_r = 0;
        for (int i = 0; i < arr.size(); i++) {
            int target = hole_size - arr[i];
            if (binary_search(arr.begin() + i + 1, arr.end(), target)) {
                if (abs(arr[i] - (hole_size - arr[i])) >=
                    abs(result_l - result_r)) {
                    result_l = arr[i];
                    result_r = hole_size - arr[i];
                }
            }
        }

        if (result_r != 0) {
            cout << "yes " << result_l << " " << result_r << "\n";
        } else {
            cout << "danger"
                 << "\n";
        }
    }

    return 0;
}