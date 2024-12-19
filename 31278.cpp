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
        vector<int> arr(s.size(), 1);
        for (int i = 0; i < s.size(); ++i) {
            char c = s[i];
            if (c == '-') continue;

            // 문자가 있으면 거긴 주차 불가
            arr[i] -= 10000;

            if (c == 'B') {
                if (i - 2 >= 0) {
                    arr[i - 2] -= 1;
                }
                if (i - 1 >= 0) {
                    arr[i - 1] -= 1;
                }
            }
            if (c == 'S') {
                if (i - 1 >= 0) {
                    arr[i - 1] -= 1;
                }
                if (i + 1 < s.size()) {
                    arr[i + 1] -= 1;
                }
            }
        }

        int result = 0;
        for (int i : arr) {
            result += i >= 1;
        }
        cout << result << " ";
    }

    return 0;
}