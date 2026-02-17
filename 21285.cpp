#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int count_diff(const string& a, const string& b) {
    if (a.size() != b.size()) {
        return INF;
    }

    int result = 0;
    for (int i = 0; i < a.size(); ++i) {
        result += a[i] != b[i];
    }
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

    string s;
    cin >> s;
    int n;
    cin >> n;
    vector<string> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int result = n;
    for (int i = 0; i < n; ++i) {
        int diff = count_diff(s, arr[i]);
        if (diff != 1) {
            continue;
        }

        result = i + 1;
        break;
    }
    cout << result << "\n";

    return 0;
}
