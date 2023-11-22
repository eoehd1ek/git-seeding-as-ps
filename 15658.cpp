#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n;
int result_max = INT_MIN;
int result_min = INT_MAX;
vector<int> arr;
vector<int> op(4);

void dfs(int start, int sum) {
    if (start == n) {
        result_max = max(result_max, sum);
        result_min = min(result_min, sum);
        return;
    }

    for (int i = 0; i < 4; ++i) {
        if (op[i] == 0) continue;
        op[i] -= 1;
        if (i == 0) {
            dfs(start + 1, sum + arr[start]);
        } else if (i == 1) {
            dfs(start + 1, sum - arr[start]);
        } else if (i == 2) {
            dfs(start + 1, sum * arr[start]);
        } else if (i == 3) {
            dfs(start + 1, sum / arr[start]);
        }
        op[i] += 1;
    }
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n;
    arr.resize(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    for (int i = 0; i < 4; ++i) {
        cin >> op[i];
    }

    dfs(1, arr[0]);
    cout << result_max << "\n"
         << result_min << "\n";

    return 0;
}
