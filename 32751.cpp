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
    cin >> n;
    vector<int> arr(129);
    for (int i = 'a'; i <= 'd'; ++i) {
        cin >> arr[i];
    }

    string s;
    cin >> s;
    string result = "Yes";
    vector<int> used(129);
    for (char c : s) {
        used[c] += 1;
    }

    for (int i = 'a'; i <= 'd'; ++i) {
        if (arr[i] < used[i]) result = "No";
    }

    for (int i = 0; i < s.size() - 1; ++i) {
        if (s[i] == s[i + 1]) {
            result = "No";
            break;
        }
    }
    if (s.front() != 'a' || s.back() != 'a') result = "No";

    cout << result << "\n";

    return 0;
}