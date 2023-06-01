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

    while (true) {
        int n;
        cin >> n;
        if (n == 0) break;

        vector<int> arr(n + 2);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }
        arr[n] = arr[0];
        arr[n + 1] = arr[1];

        int result = 0;
        int direction = arr[1] - arr[0];
        direction /= abs(direction);
        for (int i = 2; i <= n + 1; ++i) {
            int cudi = arr[i] - arr[i - 1];
            cudi /= abs(cudi);
            if (direction != cudi) {
                result += 1;
            }
            direction = cudi;
        }
        cout << result << "\n";
    }

    return 0;
}