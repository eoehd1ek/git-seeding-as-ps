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
        int n, m;
        cin >> n >> m;

        int x = 0;
        for (int i = 0; i < m; ++i) {
            int num;
            cin >> num;
            x *= 10;
            x += num;
        }
        int y = 0;
        for (int i = 0; i < m; ++i) {
            int num;
            cin >> num;
            y *= 10;
            y += num;
        }

        vector<int> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }

        int result = 0;
        for (int i = 0; i < n; ++i) {
            int sum = 0;
            for (int j = 0; j < m; ++j) {
                sum *= 10;
                sum += arr[(i + j) % n];
            }
            if (x <= sum && sum <= y) {
                result += 1;
            }
        }
        cout << result << "\n";
    }

    return 0;
}