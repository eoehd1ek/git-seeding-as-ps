#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool compare(const string& a, const string& b) {
    return a.size() < b.size();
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
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        vector<int> arr(129);
        for (char c : s) {
            arr[c] += 1;
        }

        sort(arr.begin(), arr.end());
        int result = 0;
        for (int i = 0; i < 129 - 2; ++i) {
            result += arr[i];
        }
        cout << result << "\n";
    }

    return 0;
}