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

    set<string> string_set{"000000", "001111", "010011", "011100", "100110", "101001", "110101", "111010"};
    map<string, char> dict{{"000000", 'A'}, {"001111", 'B'}, {"010011", 'C'}, {"011100", 'D'}, {"100110", 'E'}, {"101001", 'F'}, {"110101", 'G'}, {"111010", 'H'}};

    int n;
    cin >> n;
    string s;
    cin >> s;
    string result_string;
    int result_index = 0;
    for (int i = 0; i < n; ++i) {
        const string sub = s.substr(i * 6, 6);
        if (dict.find(sub) == dict.end()) {
            char candi = ' ';
            for (const string& com : string_set) {
                int cnt = 0;
                for (int j = 0; j < 6; ++j) {
                    if (sub[j] == com[j]) {
                        cnt += 1;
                    }
                }
                if (cnt == 5) {
                    candi = dict[com];
                }
            }
            if (candi == ' ') {
                result_index = i + 1;
                break;
            } else {
                result_string += candi;
            }
        } else {
            result_string += dict[sub];
        }
    }
    if (result_index != 0) {
        cout << result_index;
    } else {
        cout << result_string;
    }
    cout << "\n";

    return 0;
}