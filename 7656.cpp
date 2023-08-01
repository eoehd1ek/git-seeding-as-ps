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
    stack<string> st;
    while (cin >> s) {
        if (s.back() == '?') {
            vector<string> result;
            result.push_back(s);
            bool is_what = false;
            while (!st.empty()) {
                result.push_back(st.top());
                if (st.top() == "What") {
                    is_what = true;
                }
                st.pop();
                if (is_what) break;
            }
            if (is_what) {
                reverse(result.begin(), result.end());
                result[0] = "Forty-two";
                result[result.size() - 1] = result.back().substr(0, result.back().size() - 1) + ".";

                for (const string& s : result) {
                    cout << s << " ";
                }
                cout << "\n";
            }
        } else {
            st.push(s);
        }
    }

    return 0;
}