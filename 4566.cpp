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
        string line;
        getline(cin, line);

        if (line == "END") break;

        vector<int> quarts;
        for (int i = 0; i < line.size(); ++i) {
            char c = line[i];
            if (c == '"') {
                quarts.push_back(i);
            }
        }

        bool able = true;
        string result;

        if (quarts.size() != 2) {
            able = false;
        }
        if (able && quarts[0] != 0) {
            able = false;
        }
        if (able && line.size() < quarts[1] + 2) {
            able = false;
        }
        if (able) {
            string inside = line.substr(quarts[0] + 1, quarts[1] - quarts[0] - 1);
            string outside = line.substr(quarts[1] + 2);
            if (inside != outside) {
                able = false;
            }
            if (line[quarts[1] + 1] != ' ') {
                able = false;
            }
            if (inside.empty()) {
                able = false;
            }
            result = inside;
        }

        if (able) {
            cout << "Quine(" << result << ")" << "\n";
            continue;
        }
        cout << "not a quine" << "\n";
    }

    return 0;
}
