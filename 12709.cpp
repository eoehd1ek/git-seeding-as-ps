#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int calc(const string& s) {
    if (s.empty()) return 0;

    int result = 1;
    for (int i = 1; i < s.size(); ++i) {
        if (s[i] == s[i - 1]) continue;
        result += 1;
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
        int k;
        cin >> k;
        string s;
        cin >> s;

        vector<int> per;
        for (int i = 0; i < k; ++i) {
            per.push_back(i);
        }

        int result = calc(s);
        while (next_permutation(per.begin(), per.end())) {
            string candidate;
            for (int i = 0; i < s.size(); ++i) {
                candidate += s[per[i % k] + i / k * k];
            }

            result = min(result, calc(candidate));
        }

        cout << "Case #" << cutc << ": ";
        cout << result << "\n";
    }

    return 0;
}