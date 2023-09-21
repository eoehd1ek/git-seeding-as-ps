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

    int result_start = 0;
    int result_end = 0;
    for (int i = 1; i <= s.size(); ++i) {
        string sub = s.substr(0, i);
        int start = stoi(sub);

        string temp = sub + to_string(start + 1);
        if (temp != s.substr(0, temp.size())) {
            continue;
        }

        string k;
        int end;
        for (end = start; k.size() < s.size(); ++end) {
            k += to_string(end);
            if (k.size() == s.size()) break;
        }
        if (k == s) {
            result_start = start;
            result_end = end;
            break;
        }
    }
    if (result_start == 0) {
        result_start = stoi(s);
        result_end = stoi(s);
    }
    cout << result_start << " " << result_end << "\n";

    return 0;
}
