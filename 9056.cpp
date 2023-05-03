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
        string bank, s;
        cin >> bank >> s;

        vector<int> arr(129);
        for (char c : s) {
            arr[c] += 1;
        }

        bool is_able = true;
        int cnt = 0;
        for (char c : bank) {
            cnt += arr[c];
            if (arr[c] == 0) {
                is_able = false;
            }
        }
        if (cnt != s.size()) {
            is_able = false;
        }

        if (is_able) {
            cout << "YES";
        } else {
            cout << "NO";
        }
        cout << "\n";
    }

    return 0;
}