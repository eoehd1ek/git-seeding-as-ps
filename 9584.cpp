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

    string s;
    cin >> s;

    int n;
    cin >> n;
    int result = 0;
    vector<string> results;
    for (int i = 0; i < n; ++i) {
        string x;
        cin >> x;

        bool is_able = true;
        for (int i = 0; i < s.size(); ++i) {
            if (s[i] == '*') continue;

            if (s[i] != x[i]) {
                is_able = false;
                break;
            }
        }
        if (is_able) {
            result += 1;
            results.push_back(x);
        }
    }
    cout << result << "\n";
    for (string r : results) {
        cout << r << "\n";
    }

    return 0;
}