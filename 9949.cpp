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

    for (int current_tc = 1;; ++current_tc) {
        char a, b;
        cin >> a >> b;
        if (a == '#' && b == '#') break;

        cout << "Case " << current_tc << "\n";
        int n;
        cin >> n;
        cin.ignore();
        for (int i = 0; i < n; ++i) {
            string s;
            getline(cin, s);

            string result;
            for (char c : s) {
                if (c == a || c == toupper(a) || c == b || c == toupper(b)) {
                    result += '_';
                } else {
                    result += c;
                }
            }
            cout << result << "\n";
        }
        cout << "\n";
    }

    return 0;
}