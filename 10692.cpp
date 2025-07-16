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
    for (int cutc = 1; cutc <= tc; ++cutc) {
        string s;
        cin >> s;

        string result = "-1";
        for (int i = 1; i <= s.size() / 3; ++i) {
            string front = s.substr(0, i);
            string back = s.substr(s.size() - i, i);
            if (front != back) continue;

            string mid = s.substr(i, s.size() - (2 * i));
            if (mid.find(front) == string::npos) continue;

            result = front;
        }

        cout << "Case " << cutc << ": ";
        cout << result << "\n";
    }

    return 0;
}
