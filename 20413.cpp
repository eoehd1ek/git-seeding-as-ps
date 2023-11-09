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

    int n;
    cin >> n;
    vector<int> billing(129);
    cin >> billing['B'] >> billing['S'] >> billing['G'] >> billing['P'];
    // >> billing['D'];
    string s;
    cin >> s;

    vector<int> cash(n + 2);
    for (int i = 0; i < n; ++i) {
        if (s[i] == 'D') {
            cash[i + 1] = billing['P'];
            continue;
        }
        cash[i + 1] = billing[s[i]] - cash[i] - 1;
    }

    // for(int i : cash) {
    //     cout << i << " ";
    // }
    // cout << "\n";

    int result = accumulate(cash.begin(), cash.end(), 0);
    cout << result << "\n";

    return 0;
}
