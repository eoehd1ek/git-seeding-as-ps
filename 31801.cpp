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

    int LIMIT = 1'000'000;
    vector<int> result;
    for (int i = 100; i <= LIMIT; ++i) {
        bool is_up_down_num = true;
        string s = to_string(i);

        int down_index = -1;
        // up case
        if (s[0] >= s[1]) {
            is_up_down_num = false;
            continue;
        }

        for (int j = 1; j < s.size(); ++j) {
            if (s[j - 1] == s[j]) {
                is_up_down_num = false;
                break;
            }

            if (s[j - 1] < s[j]) continue;
            if (s[j - 1] > s[j]) {
                down_index = j;
                break;
            }
        }
        if (down_index == -1) {
            is_up_down_num = false;
            continue;
        }

        // down case
        for (int j = down_index + 1; j < s.size(); ++j) {
            if (s[j - 1] == s[j]) {
                is_up_down_num = false;
                break;
            }
            if (s[j - 1] < s[j]) {
                is_up_down_num = false;
                break;
            }
            if (s[j - 1] > s[j]) continue;
        }

        if (is_up_down_num) {
            result.push_back(i);
        }
    }

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int a, b;
        cin >> a >> b;
        int ans = upper_bound(result.begin(), result.end(), b) - lower_bound(result.begin(), result.end(), a);
        cout << ans << "\n";
    }

    return 0;
}
