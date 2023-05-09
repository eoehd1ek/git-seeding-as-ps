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
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        string s;
        getline(cin, s);

        stringstream ss(s);
        string token;
        vector<string> result;
        while (getline(ss, token, ' ')) {
            result.push_back(token);
        }
        reverse(result.begin(), result.end());
        cout << "Case #" << current_tc << ": ";
        for (const string& r : result) {
            cout << r << " ";
        }
        cout << "\n";
    }

    return 0;
}