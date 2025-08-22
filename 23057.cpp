#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> memo;
vector<int> arr;

void dfs(int depth, ll sum) {
    if (depth == arr.size()) {
        memo.push_back(sum);
        return;
    }

    dfs(depth + 1, sum);
    dfs(depth + 1, sum + arr[depth]);
}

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
    arr = vector<int>(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    dfs(0, 0);
    sort(memo.begin(), memo.end());
    // 중복 지워죠
    memo.erase(unique(memo.begin(), memo.end()), memo.end());
    int result = memo.back() - memo.size() + 1;

    cout << result << "\n";
}
