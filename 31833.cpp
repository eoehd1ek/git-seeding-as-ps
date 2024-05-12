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
    string first;
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        first += s;
    }

    string second;
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        second += s;
    }

    string result;
    if (first.size() < second.size()) {
        result = first;
    } else if (first.size() > second.size()) {
        result = second;
    } else {
        if (first < second) {
            result = first;
        } else {
            result = second;
        }
    }
    cout << result << "\n";

    return 0;
}