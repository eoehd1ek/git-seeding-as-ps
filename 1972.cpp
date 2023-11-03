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

    while (true) {
        string s;
        cin >> s;
        if (s == "*") break;

        bool is_not_super = false;
        for (int i = 1; i < s.size(); ++i) {
            set<string> st;
            for (int j = 0; j + i < s.size(); ++j) {
                string sub = string(1, s[j]) + string(1, s[j + i]);
                if (st.find(sub) != st.end()) {
                    is_not_super = true;
                    break;
                }
                st.insert(sub);
            }
        }
        cout << s << " is ";
        if (is_not_super) {
            cout << "NOT ";
        }
        cout << "surprising.\n";
    }

    return 0;
}
