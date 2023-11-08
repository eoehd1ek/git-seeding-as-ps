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

    int cnt = m;
    int down_value = n;
    for (int i = 0; i < n && cnt > 0; ++i) {
        int amount = n - i - 1;
        if (amount <= cnt) {
            cnt -= amount;
            arr[i] = down_value;
            down_value -= 1;
        }
    }

    int up_value = 1;
    for (int i = 0; i < n; ++i) {
        if (arr[i]) continue;
        arr[i] = up_value;
        up_value += 1;
    }

    for (int i : arr) {
        cout << i << " ";
    }
    cout << "\n";

    return 0;
}
