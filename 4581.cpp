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
        string s;
        cin >> s;
        if (s == "#") break;

        int total = s.size();
        int yes = 0;
        int no = 0;
        int pass = 0;
        int absent = 0;
        for (char c : s) {
            if (c == 'Y') {
                yes += 1;
            } else if (c == 'N') {
                no += 1;
            } else if (c == 'P') {
                pass += 1;
            } else if (c == 'A') {
                absent += 1;
            }
        }

        int half = (total + 1) / 2;
        string result;
        if (half <= absent) {
            result = "need quorum";
        } else if (yes > no) {
            result = "yes";
        } else if (yes < no) {
            result = "no";
        } else {
            result = "tie";
        }
        cout << result << "\n";
    }

    return 0;
}