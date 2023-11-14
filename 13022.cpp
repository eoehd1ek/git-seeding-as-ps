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

    set<string> st;
    for (int i = 1; i <= 13; ++i) {
        string in = string(i, 'w') + string(i, 'o') + string(i, 'l') + string(i, 'f');
        st.insert(in);
    }

    string s;
    cin >> s;
    int result = 1;
    int i = 0;
    while (i < s.size()) {
        bool is_find = false;
        for (int j = 1; j <= 13; ++j) {
            if (j * 4 + i > s.size()) break;
            string sub = s.substr(i, j * 4);
            if (st.find(sub) != st.end()) {
                is_find = true;
                i += j * 4;
                break;
            }
        }
        if (is_find) continue;
        result = 0;
        break;
    }
    cout << result << "\n";

    return 0;
}
