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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        string a, b;
        cin >> a >> b;

        vector<int> aa(129);
        for (char c : a) {
            aa[c] += 1;
        }

        vector<int> bb(129);
        for (char c : b) {
            bb[c] += 1;
        }

        bool is_not_anagram = false;
        for (int i = 0; i < aa.size(); ++i) {
            if (aa[i] != bb[i]) {
                is_not_anagram = true;
            }
        }

        cout << a << " & " << b << " are ";
        if (is_not_anagram) {
            cout << "NOT ";
        }
        cout << "anagrams."
             << "\n";
    }

    return 0;
}