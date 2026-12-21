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
        vector<string> arr;
        while (true) {
            string s;
            cin >> s;
            if (s == "00") break;

            arr.push_back(s);
        }

        bool able = true;
        if (arr.size() % 24 != 0) {
            able = false;
        }

        for (int i = 0; i < (int)arr.size() - 2; ++i) {
            string a = arr[i];
            string b = arr[i + 1];
            string c = arr[i + 2];

            if (a[0] == b[0] && b[0] == c[0]) {
                able = false;
                break;
            }

            if (a[1] == b[1] && b[1] == c[1]) {
                able = false;
                break;
            }
        }

        map<string, int> mp;
        for (const string& s : arr) {
            mp[s] += 1;
        }

        int q = arr.size() / 24;
        for (const auto& it : mp) {
            const string& s = it.first;
            const int cnt = it.second;
            if (s[0] == s[1]) {
                if (cnt != q * 3) {
                    able = false;
                    break;
                }
            } else {
                if (cnt != q) {
                    able = false;
                    break;
                }
            }
        }

        string result = "Stroop";
        if (!able) {
            result = "Not Stroop";
        }
        cout << "Case #" << cutc << ": " << result << "\n";
    }

    return 0;
}
