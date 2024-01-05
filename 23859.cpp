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
    int n;
    cin >> n;

    vector<string> arr;
    for (int i = 0; i < s.size() - 1; ++i) {
        string sub = s.substr(i, 2);
        arr.push_back(sub);
    }
    reverse(s.begin(), s.end());
    for (int i = 0; i < s.size() - 1; ++i) {
        string sub = s.substr(i, 2);
        arr.push_back(sub);
    }
    sort(arr.begin(), arr.end());

    for (int i = 0; i < n / 2; ++i) {
        cout << arr[0];
    }
    if (n % 2 == 1) {
        cout << arr[0][0];
    }
    cout << "\n";

    return 0;
}