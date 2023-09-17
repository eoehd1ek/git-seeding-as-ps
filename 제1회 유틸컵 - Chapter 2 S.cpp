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
    vector<bool> first(129);
    for (int i = 0; i < n; ++i) {
        char x;
        cin >> x;
        first[x] = true;
    }

    int m;
    cin >> m;
    for (int i = 0; i < m; ++i) {
        char x;
        cin >> x;
        first[x] = true;
    }

    int k;
    cin >> k;
    for (int i = 0; i < k; ++i) {
        char x;
        cin >> x;
        first[x] = false;
    }

    int len;
    cin >> len;
    cin.ignore();
    string s;
    getline(cin, s);

    vector<string> result;
    string current;
    for (int i = 0; i < len; ++i) {
        if (first[s[i]]) {
            if (!current.empty()) {
                result.push_back(current);
            }
            current = "";
            continue;
        }

        if (s[i] == ' ') {
            if (!current.empty()) {
                result.push_back(current);
            }
            current = "";
            continue;
        }
        current += s[i];
    }
    if (!current.empty()) {
        result.push_back(current);
    }
    current = "";

    for (auto& i : result) {
        cout << i << "\n";
    }

    return 0;
}