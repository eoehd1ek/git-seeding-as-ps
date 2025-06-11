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

    int n;
    while (true) {
        cin >> n;
        if (!n) break;

        vector<string> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }

        string s;
        cin >> s;
        vector<int> cnt(129);
        for (char c : s) {
            cnt[c] += 1;
        }

        int result = 0;
        for (const string& x : arr) {
            vector<int> other(129);
            for (char c : x) {
                other[c] += 1;
            }

            int need = 0;
            for (int i = 'A'; i <= 'Z'; ++i) {
                int add = max(0, other[i] - cnt[i]);
                need += add;
            }

            if (need <= cnt['_']) {
                result += 1;
            }
        }
        cout << result << "\n";
    }

    return 0;
}
