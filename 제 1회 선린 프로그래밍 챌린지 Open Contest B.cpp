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

    const vector<int> arr{4, 11, 23, 40, 60, 77, 89, 96, 100};
    int n, k;
    cin >> n >> k;
    for (int i = 0; i < k; ++i) {
        int x;
        cin >> x;
        int f = (double)x * 100 / n;
        int result = lower_bound(arr.begin(), arr.end(), f) - arr.begin() + 1;
        cout << result << " ";
    }
    cout << "\n";

    return 0;
}
