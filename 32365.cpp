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

    int n, m;
    cin >> n >> m;
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        vector<int> arr(129);
        for (char c : s) {
            arr[c] += 1;
        }

        vector<int> is_heavy(129);
        for (int i = 'a'; i <= 'z'; ++i) {
            is_heavy[i] = arr[i] > 1;
        }

        string result = "T";
        for (int i = 1; i < s.size(); ++i) {
            if (is_heavy[s[i]] != is_heavy[s[i - 1]]) {
                continue;
            }
            result = "F";
            break;
        }
        cout << result << "\n";
    }

    return 0;
}