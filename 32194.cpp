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
    vector<int> arr(n + 1);
    arr[1] = 1;
    vector<int> sum(n + 1);
    sum[1] = 1;
    for (int i = 1; i <= n; ++i) {
        int q, a, b;
        cin >> q >> a >> b;

        int count = b - a + 1;
        int real = sum[b] - sum[a - 1];

        int result = 0;
        if (q == 1) {
            // yes
            result = count == real;
        } else {
            // no
            result = real == 0;
        }
        sum[i + 1] = sum[i] + result;

        if (result) {
            cout << "Yes";
        } else {
            cout << "No";
        }
        cout << "\n";
    }

    return 0;
}
