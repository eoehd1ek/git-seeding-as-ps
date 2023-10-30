#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

string a, b;
vector<int> arr(129);
string result = "-1";

// 탐색 완료시 true 반환
bool dfs(const string& s, int depth, bool is_lower) {
    if (depth == a.size()) {
        if (s[0] == '0') return false;

        result = s;
        return true;
    }

    // i is char and i is lower than b[depth]
    for (int i = '9'; i >= '0'; --i) {
        if (arr[i] <= 0) continue;
        if (!is_lower && i > b[depth]) continue;

        arr[i] -= 1;
        bool is_break =
            dfs(s + (char)i, depth + 1, is_lower || i < b[depth]);
        if (is_break) return true;
        arr[i] += 1;
    }
    return false;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> a >> b;
    for (char c : a) {
        arr[c] += 1;
    }
    if (a.size() == b.size()) {
        dfs("", 0, false);
    } else if (a.size() < b.size()) {
        sort(a.rbegin(), a.rend());
        if (a[0] != '0') {
            result = a;
        }
    }
    cout << result << "\n";

    return 0;
}