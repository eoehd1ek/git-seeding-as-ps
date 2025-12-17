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

    int n, m, a, b;
    cin >> n >> m >> a >> b;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    vector<bool> up(100001);
    for (int i = 0; i < a; ++i) {
        int x;
        cin >> x;
        up[x] = true;
    }

    vector<bool> down(100001);
    for (int i = 0; i < b; ++i) {
        int x;
        cin >> x;
        down[x] = true;
    }

    int up_cnt = 0;
    int down_cnt = 0;
    if (up[arr[0]]) up_cnt += 1;
    if (down[arr[0]]) down_cnt += 1;
    int result = 0;
    for (int i = 1; i < n; ++i) {
        int current = arr[i];
        if (up[current]) {
            if (down_cnt >= 3) {
                result -= down_cnt;
            }
            up_cnt += 1;
            down_cnt = 0;
        } else if (down[current]) {
            if (up_cnt >= 3) {
                result += up_cnt;
            }
            down_cnt += 1;
            up_cnt = 0;
        } else {
            if (up_cnt >= 3) {
                result += up_cnt;
            }
            if (down_cnt >= 3) {
                result -= down_cnt;
            }
            up_cnt = 0;
            down_cnt = 0;
        }
    }

    if (up_cnt >= 3) {
        result += up_cnt;
    }
    if (down_cnt >= 3) {
        result -= down_cnt;
    }

    cout << result << "\n";

    return 0;
}
