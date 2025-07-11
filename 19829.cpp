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

    int n, m;
    cin >> n >> m;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int result = 0;
    int last = 0;
    while (last < n) {
        for (int i = last; i < n; ++i) {
            if (i + 1 >= n || arr[i] == arr[i + 1]) {
                result = max(result, i - last + 1);
                last = i + 1;
                break;
            }
        }
    }
    cout << result << "\n";

    return 0;
}
