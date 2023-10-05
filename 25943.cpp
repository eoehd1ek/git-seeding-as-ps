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
    vector<int> arr(2);
    cin >> arr[0];
    cin >> arr[1];
    for (int i = 2; i < n; ++i) {
        int x;
        cin >> x;
        if (arr[0] <= arr[1]) {
            arr[0] += x;
        } else {
            arr[1] += x;
        }
    }

    vector<int> coins{100, 50, 20, 10, 5, 2, 1};
    int diff = abs(arr[0] - arr[1]);
    int result = 0;
    for (int c : coins) {
        result += diff / c;
        diff %= c;
    }
    cout << result << "\n";

    return 0;
}