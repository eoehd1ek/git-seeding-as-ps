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
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        if (x == 0) {
            arr[' '] += 1;
        } else if (x <= 26) {
            arr['A' + x - 1] += 1;
        } else {
            arr['a' + x - 27] += 1;
        }
    }

    cin.ignore();
    string s;
    getline(cin, s);
    vector<int> other(129);
    for (char c : s) {
        other[c] += 1;
    }

    string result = "y";
    for (int i = 0; i < 129; ++i) {
        if (arr[i] != other[i]) {
            result = "n";
            break;
        }
    }
    cout << result << "\n";

    return 0;
}