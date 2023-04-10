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
    cin.ignore();
    map<int, int> cnt;
    for (int i = 0; i < n; ++i) {
        string s;
        getline(cin, s);

        stringstream ss(s);
        string token;
        int word_cnt = 0;
        while (getline(ss, token, ' ')) {
            if (token == "") continue;
            word_cnt += 1;
        }
        cnt[word_cnt] += 1;
    }

    for (const auto& it : cnt) {
        cout << it.first << " " << it.second << "\n";
    }

    return 0;
}