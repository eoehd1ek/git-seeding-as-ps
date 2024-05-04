#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool is_con(char c) {
    return (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u');
}

int get_lc(const string& s) {
    int result = 0;
    int current = 0;
    for (char c : s) {
        if (is_con(c)) {
            current += 1;
        } else {
            current = 0;
        }
        result = max(result, current);
    }
    return result;
}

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
    for (int cutc = 1; cutc <= tc; ++cutc) {
        string s;
        int n;
        cin >> s >> n;

        int result = 0;
        for (int i = 0; i < s.size(); ++i) {
            for (int j = 1; i + j <= s.size(); ++j) {
                string sub = s.substr(i, j);
                int lc = get_lc(sub);
                result += (lc >= n);
            }
        }
        cout << "Case #" << cutc << ": " << result << "\n";
    }

    return 0;
}