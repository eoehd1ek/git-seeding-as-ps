#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, k;
int result = 0;
vector<int> pick;
vector<int> arr;
const string fix = "actni";

void calc() {
    int current = 0;
    for (int i : arr) {
        for (char c : fix) {
            if (i & (1 << (c - 'a'))) {
                i -= (1 << (c - 'a'));
            }
        }
        for (int j : pick) {
            if (i & (1 << j)) {
                i -= (1 << j);
            }
        }
        current += (i == 0);
    }
    result = max(result, current);
}

void dfs(int start_i, int depth) {
    if (depth == k) {
        calc();
        return;
    }
    if (start_i == 26) return;

    for (int i = start_i; i < 26; ++i) {
        if (i == 'a' - 'a' || i == 'c' - 'a' || i == 't' - 'a' || i == 'n' - 'a' || i == 'i' - 'a') continue;
        pick[depth] = i;
        dfs(i + 1, depth + 1);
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

    cin >> n >> k;
    k -= 5;
    if (k >= 0) {
        arr.resize(n);
        pick.resize(k);
        for (int i = 0; i < n; ++i) {
            string s;
            cin >> s;
            int x = 0;
            for (char c : s) {
                x = x | (1 << (c - 'a'));
            }
            arr[i] = x;
        }
        dfs(0, 0);
    }
    cout << result << "\n";

    return 0;
}