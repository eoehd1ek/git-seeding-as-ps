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
    cin.ignore();
    for (int cutc = 0; cutc < tc; ++cutc) {
        string s;
        vector<string> arr;
        while (getline(cin, s)) {
            if (s.empty()) break;
            arr.push_back(s);
        }

        int index = 1;
        map<string, int> mp;
        for (const string& line : arr) {
            stringstream ss(line);
            string token;
            while (ss >> token) {
                int token_index = mp[token];
                if (token_index == 0) {
                    cout << token << " ";
                    mp[token] = index;
                    index += 1;
                } else {
                    cout << token_index << " ";
                }
            }
            cout << "\n";
        }
        cout << "\n";
    }

    return 0;
}
