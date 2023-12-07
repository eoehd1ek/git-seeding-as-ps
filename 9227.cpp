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
        if (s == "##") break;
        arr.push_back(s);
    }
    cin.ignore();

    while (true) {
        string s;
        getline(cin, s);
        if (s == "#") break;
        string result;
        int i;
        for (i = 0; i < s.size() - 3; ++i) {
            bool is_removed = false;
            for (const string& ban : arr) {
                if (s[i] == ban[0] && s[i + 3] == ban[1]) {
                    result += string(1, ban[0]) + "**" + string(1, ban[1]);
                    i += 3;
                    is_removed = true;
                    break;
                }
            }
            if (!is_removed) {
                result += s[i];
            }
        }
        for (; i < s.size(); ++i) {
            result += s[i];
        }
        cout << result << "\n";
    }

    return 0;
}