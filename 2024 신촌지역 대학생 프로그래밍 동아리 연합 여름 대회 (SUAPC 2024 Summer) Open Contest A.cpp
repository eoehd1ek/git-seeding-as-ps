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
    string s;
    cin >> s;
    vector<int> first;
    vector<int> second;
    for (int i = 0; i < s.size(); ++i) {
        char c = s[i];
        if (c == 'P') {
            first.push_back(i);
        } else if (c == 'C') {
            second.push_back(i);
        }
    }

    for (int i = 0; i < min(first.size(), second.size()); ++i) {
        swap(s[first[i]], s[second[i]]);
    }
    cout << s << "\n";

    return 0;
}