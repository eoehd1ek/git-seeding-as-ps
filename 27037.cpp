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
    s = string(4 - s.size(), '0') + s;
    set<string> st;
    st.insert(s);
    int result = 1;
    while (true) {
        s = string(4 - s.size(), '0') + s;

        int num = stoi(s.substr(1, 2));
        int next = num * num;

        string next_str = to_string(next);
        next_str = string(4 - next_str.size(), '0') + next_str;

        if (st.find(next_str) != st.end()) break;
        result += 1;
        s = next_str;
        st.insert(s);
    }
    cout << result << "\n";

    return 0;
}