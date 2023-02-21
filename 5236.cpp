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
    while (tc-- > 0) {
        string s;
        cin >> s;

        string result;
        result += s.back();
        for (int i = s.size() - 2; i >= 0; --i) {
            if (result.front() >= s[i]) break;
            result = s[i] + result;
        }

        cout << "The longest decreasing suffix of " << s << " is " << result
             << "\n";
    }

    return 0;
}