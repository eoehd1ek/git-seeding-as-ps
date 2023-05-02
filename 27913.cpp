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

    const int LIMIT = 200000;
    vector<int> arr(LIMIT + 1);
    int n, q;
    cin >> n >> q;
    arr[1] = 1;
    arr[4] = 1;
    arr[7] = 1;
    int result = 0;
    for (int i = 1; i <= n; ++i) {
        result += arr[i];
    }
    for (int i = 11; i <= n; ++i) {
        arr[i] = arr[i - 10];
        result += arr[i];
    }

    while (q-- > 0) {
        int x;
        cin >> x;

        if (arr[x]) {
            result -= 1;
        } else {
            result += 1;
        }
        arr[x] = !arr[x];
        cout << result << "\n";
    }

    return 0;
}