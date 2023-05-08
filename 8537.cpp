#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_diff_count(const string& s) {
    vector<bool> arr(128);
    for (char c : s) {
        arr[c] = true;
    }
    int result = accumulate(arr.begin(), arr.end(), 0);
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

    int n;
    cin >> n;
    int result = 0;
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        int current = get_diff_count(s);
        result = max(result, current);
    }
    cout << result << "\n";

    return 0;
}