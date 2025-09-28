#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int c, n;
vector<int> arr;

int dfs(int index, int sum) {
    if (index == n) {
        if (sum > c) return 0;
        return sum;
    }

    int result = 0;
    result = max(result, dfs(index + 1, sum));
    result = max(result, dfs(index + 1, sum + arr[index]));
    return result;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> c >> n;
    arr = vector<int>(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int result = dfs(0, 0);
    cout << result << "\n";

    return 0;
}
