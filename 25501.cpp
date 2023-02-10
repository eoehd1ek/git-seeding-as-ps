#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

pair<int, int> re(const string& s, int l, int r, int cnt) {
    if (l >= r)
        return {1, cnt + 1};
    else if (s[l] != s[r])
        return {0, cnt + 1};
    else
        return re(s, l + 1, r - 1, cnt + 1);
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
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;

        pair<int, int> result = re(s, 0, s.size() - 1, 0);
        cout << result.first << " " << result.second << "\n";
    }

    return 0;
}