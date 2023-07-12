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

    int word_count;
    cin >> word_count;
    set<string> words;
    for (int i = 0; i < word_count; ++i) {
        string s;
        cin >> s;
        words.insert(s);
    }

    int tc;
    cin >> tc;
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        vector<string> error_result;
        while (true) {
            string s;
            cin >> s;
            if (s == "-1") break;
            if (words.find(s) == words.end()) {
                error_result.push_back(s);
            }
        }

        if (error_result.empty()) {
            cout << "Email " << current_tc << " is spelled correctly."
                 << "\n";
        } else {
            cout << "Email " << current_tc << " is not spelled correctly."
                 << "\n";
            for (const string& s : error_result) {
                cout << s << "\n";
            }
        }
    }
    cout << "End of Output"
         << "\n";

    return 0;
}