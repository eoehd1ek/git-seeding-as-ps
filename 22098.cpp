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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        vector<int> result(3);
        vector<int> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end());

        for (int i = 0; i < n; ++i) {
            for (int j = i + 1; j < n; ++j) {
                for (int k = j + 1; k < n; ++k) {
                    if (arr[i] + arr[j] <= arr[k]) continue;

                    int left = arr[i] * arr[i] + arr[j] * arr[j];
                    int right = arr[k] * arr[k];
                    if (left == right) {
                        result[0] += 1;
                    } else if (left > right) {
                        result[1] += 1;
                    } else if (left < right) {
                        result[2] += 1;
                    }
                }
            }
        }
        for (int i : result) {
            cout << i << " ";
        }
        cout << "\n";
    }

    return 0;
}