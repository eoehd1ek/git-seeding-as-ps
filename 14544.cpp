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

    int tc;
    cin >> tc;
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        int n, m;
        cin >> n >> m;
        map<string, int> mp;

        set<string> st;
        for (int i = 0; i < n; ++i) {
            string s;
            cin >> s;
            st.insert(s);
        }

        bool is_able = true;
        for (int i = 0; i < m; ++i) {
            string s, from;
            int amount;
            cin >> s >> amount >> from;

            if (st.find(s) == st.end()) {
                is_able = false;
            }
            mp[s] += amount;
        }

        string result;
        int result_amount = 0;
        bool is_crash = false;
        for (auto it : mp) {
            if (it.second > result_amount) {
                result_amount = it.second;
                result = it.first;
                is_crash = false;
            } else if (it.second == result_amount) {
                is_crash = true;
            }
        }

        cout << "VOTE " << current_tc << ": ";
        if (!is_able || is_crash) {
            cout << "THERE IS A DILEMMA\n";
        } else {
            cout << "THE WINNER IS " << result << " " << result_amount << "\n";
        }
    }

    return 0;
}