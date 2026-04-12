#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n;
int sum;
int result;
vector<int> arr;
vector<int> pick;

void check() {
    int pick_sum = 0;
    for (int i : pick) {
        pick_sum += arr[i];
    }
    int other_sum = abs(sum - pick_sum);
    int candidate = abs(other_sum - pick_sum);
    result = min(result, candidate);
}

void dfs(int current, int depth) {
    if (depth == n / 2) {
        check();
        return;
    }

    for (int current = 0; current < n; ++current) {
        pick[depth] = current;
        dfs(current + 1, depth + 1);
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

    int tc;
    cin >> tc;
    for (int cutc = 1; cutc <= tc; ++cutc) {
        cin >> n;
        arr = vector<int>(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }
        pick = vector<int>(n / 2);
        sum = accumulate(arr.begin(), arr.end(), 0);
        result = INF;
        dfs(0, 0);

        cout << "Case #" << cutc << ": " << result << "\n";
    }

    return 0;
}
