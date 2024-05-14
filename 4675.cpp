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

    map<vector<int>, vector<string>> hash;
    while (true) {
        string s;
        cin >> s;
        if (s == "XXXXXX") break;
        vector<int> arr(26);
        for (char c : s) {
            arr[c - 'a'] += 1;
        }
        hash[arr].push_back(s);
    }
    for (auto& [key, value] : hash) {
        sort(value.begin(), value.end());
    }

    while (true) {
        string s;
        cin >> s;
        if (s == "XXXXXX") break;
        vector<int> arr(26);
        for (char c : s) {
            arr[c - 'a'] += 1;
        }

        bool is_printed = false;
        for (const string& result : hash[arr]) {
            cout << result << "\n";
            is_printed = true;
        }

        if (!is_printed) {
            cout << "NOT A VALID WORD\n";
        }
        cout << "******\n";
    }

    return 0;
}