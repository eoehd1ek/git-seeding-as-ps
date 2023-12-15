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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n;
        cin >> n;
        vector<int> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }

        int result = 0;
        for (int i = n - 1; i > 0; --i) {
            for (int j = 0; j < i; ++j) {
                if (arr[j] <= arr[j + 1]) continue;
                swap(arr[j], arr[j + 1]);
                result += 1;
            }
        }
        cout << "Optimal train swapping takes " << result << " swaps.\n";
    }

    return 0;
}