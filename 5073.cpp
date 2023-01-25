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

    const int n = 3;
    vector<int> arr(n);
    while (true) {
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        if (arr[0] == 0 && arr[1] == 0 && arr[2] == 0) break;

        sort(arr.begin(), arr.end());
        string result = "Scalene";
        if (arr[0] + arr[1] <= arr[2]) {
            result = "Invalid";
        } else if (arr[0] == arr[1] && arr[0] == arr[2]) {
            result = "Equilateral";
        } else if (arr[0] == arr[1] || arr[1] == arr[2]) {
            result = "Isosceles";
        }
        cout << result << "\n";
    }

    return 0;
}