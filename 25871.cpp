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

    vector<bool> visited(10);
    int n;
    cin >> n;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        visited[x] = true;
    }

    int target;
    cin >> target;
    int result = INF;
    for (int i = 0; i < 1000; ++i) {
        string s = to_string(i);
        bool is_able = true;
        for (char c : s) {
            if (!visited[c - '0']) continue;
            is_able = false;
            break;
        }
        if (!is_able) continue;
        result = min(result, abs(target - i));
    }
    cout << result << "\n";

    return 0;
}