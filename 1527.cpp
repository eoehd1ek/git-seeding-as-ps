#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll n, m;
int result = 0;

bool calc_and_continue(const string& s) {
    ll num = stoll(s);
    if (n <= num && num <= m) {
        result += 1;
        return true;
    }
    return (num <= m);
}

void dfs(string s) {
    if (!calc_and_continue(s)) return;
    dfs(s + "4");
    dfs(s + "7");
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n >> m;
    dfs("4");
    dfs("7");
    cout << result << "\n";

    return 0;
}