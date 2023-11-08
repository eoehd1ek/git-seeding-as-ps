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
        int n;
        cin >> n;
        if (!n) break;

        vector<int> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end());

        int zero_cnt = 0;
        for (int i = 0; i < n; ++i) {
            if (arr[i] != 0) break;
            zero_cnt += 1;
        }

        ll first = arr[zero_cnt];
        ll second = arr[zero_cnt + 1];
        for (int i = 0; i < zero_cnt; ++i) {
            string s_first = to_string(first);
            string s_second = to_string(second);
            if (s_first.size() <= s_second.size()) {
                first = stoll(s_first.insert(1, "0"));
            } else {
                second = stoll(s_second.insert(1, "0"));
            }
        }

        for (int i = zero_cnt + 2; i < n; ++i) {
            string s_first = to_string(first);
            string s_second = to_string(second);
            if (s_first.size() <= s_second.size()) {
                first = first * 10 + arr[i];
            } else {
                second = second * 10 + arr[i];
            }
        }
        ll result = first + second;
        // cout << first << " " << second << "\n";
        cout << result << "\n";
    }

    return 0;
}
