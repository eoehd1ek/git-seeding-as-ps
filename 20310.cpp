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

    string s;
    cin >> s;
    vector<int> arr(2);
    for (char c : s) {
        arr[c - '0'] += 1;
    }
    arr[0] /= 2;
    arr[1] /= 2;

    vector<bool> is_delete(s.size());
    for (int i = 0; i < s.size(); ++i) {
        if (s[i] == '1' && arr[1] > 0) {
            arr[1] -= 1;
            is_delete[i] = true;
        }
    }

    for (int i = s.size() - 1; i >= 0; --i) {
        if (s[i] == '0' && arr[0] > 0) {
            arr[0] -= 1;
            is_delete[i] = true;
        }
    }

    string result;
    for (int i = 0; i < s.size(); ++i) {
        if (!is_delete[i]) {
            result += s[i];
        }
    }
    cout << result << "\n";

    return 0;
}