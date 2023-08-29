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
    string s;
    cin >> s;

    int result = INF;
    for (int i = 1; i <= s.size(); ++i) {
        set<string> sub_set;
        bool is_able = true;
        for (int j = 0; j + i <= s.size(); ++j) {
            string sub = s.substr(j, i);
            if (sub_set.find(sub) != sub_set.end()) {
                is_able = false;
                break;
            }
            sub_set.insert(sub);
        }

        if (is_able) {
            result = i;
            break;
        }
    }
    cout << result << "\n";

    return 0;
}