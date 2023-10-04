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

    const string special = "#@*&";

    int tc;
    cin >> tc;
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        bool is_upper = false;
        bool is_lower = false;
        bool is_number = false;
        bool is_special = false;
        for (char c : s) {
            if (isupper(c)) {
                is_upper = true;
            }
            if (islower(c)) {
                is_lower = true;
            }
            if (isdigit(c)) {
                is_number = true;
            }
            if (special.find(c) != string::npos) {
                is_special = true;
            }
        }

        string result = s;
        if (!is_upper) {
            result += 'A';
        }
        if (!is_lower) {
            result += 'a';
        }
        if (!is_number) {
            result += '1';
        }
        if (!is_special) {
            result += '#';
        }
        while (result.size() < 7) {
            result += '0';
        }
        cout << "Case #" << current_tc << ": " << result << "\n";
    }

    return 0;
}