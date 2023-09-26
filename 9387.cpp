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
        vector<int> arr(n);
        int direction = 0;
        int start = 0;
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
            if (arr[i] == 2) {
                direction = 1;
                start = i;
            } else if (arr[i] == 3) {
                direction = -1;
                start = i;
            }
        }
        if (start == 0 && direction == -1) {
            direction = 1;
        }
        if (start == n - 1 && direction == 1) {
            direction = -1;
        }

        int loop = m / ((n - 1) * 2);
        int walk = m % ((n - 1) * 2);

        int loop_yellow = 0;
        int index = start;
        int d = direction;
        for (int i = 0; i < (n - 1) * 2; ++i) {
            index += d;
            if (arr[index] == 0) {
                loop_yellow += 1;
            }

            if (index == 0) {
                d = 1;
            }
            if (index == n - 1) {
                d = -1;
            }
        }

        int yellow = 0;
        index = start;
        d = direction;
        for (int i = 0; i < walk; ++i) {
            index += d;
            if (arr[index] == 0) {
                yellow += 1;
            }

            if (index == 0) {
                d = 1;
            }
            if (index == n - 1) {
                d = -1;
            }
        }
        int result = loop_yellow * loop + yellow;
        cout << result << "\n";
    }

    return 0;
}