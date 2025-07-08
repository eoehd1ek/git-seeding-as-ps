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

    vector<string> arr;
    while (true) {
        string s;
        cin >> s;
        if (s == "#") break;

        arr.push_back(s);
    }

    set<string> st(arr.begin(), arr.end());

    while (true) {
        string s;
        cin >> s;
        if (s == "#") break;

        bool is_match = (st.find(s) != st.end());
        if (is_match) {
            cout << s << " is correct\n";
            continue;
        }

        cout << s << ": ";
        for (const string& target : arr) {
            if (s.size() == target.size()) {
                int diff_count = 0;
                for (int i = 0; i < s.size(); ++i) {
                    diff_count += (s[i] != target[i]);
                }
                if (diff_count != 1) continue;

                cout << target << " ";
            } else if (s.size() == target.size() - 1) {
                for (int i = 0; i < target.size(); ++i) {
                    const string compare = s.substr(0, i) + string(1, target[i]) + s.substr(i);
                    if (compare == target) {
                        cout << target << " ";
                        break;
                    }
                }
            } else if (s.size() == target.size() + 1) {
                for (int i = 0; i < s.size(); ++i) {
                    const string compare = target.substr(0, i) + string(1, s[i]) + target.substr(i);
                    if (compare == s) {
                        cout << target << " ";
                        break;
                    }
                }
            }
        }
        cout << "\n";
    }

    return 0;
}
