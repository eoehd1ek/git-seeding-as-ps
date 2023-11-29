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

    vector<int> arr(129);
    for (char c : s) {
        arr[tolower(c)] += 1;
    }

    string kangaroo = "kangaroo";
    int kang = 0;
    for (char c : kangaroo) {
        kang += arr[c];
    }

    string kiwibird = "kiwibird";
    int kiwi = 0;
    for (char c : kiwibird) {
        kiwi += arr[c];
    }

    string result = "Feud continues";
    if (kang > kiwi) {
        result = "Kangaroos";
    } else if (kang < kiwi) {
        result = "Kiwis";
    }
    cout << result << "\n";

    return 0;
}