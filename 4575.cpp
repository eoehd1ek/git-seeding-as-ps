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

    while (true) {
        string s;
        getline(cin, s);
        if (s == "END") break;

        vector<int> arr(129);
        for (char c : s) {
            arr[c] += 1;
        }

        bool is_able = true;
        for (int i = 'A'; i <= 'Z'; ++i) {
            if (arr[i] > 1) {
                is_able = false;
                break;
            }
        }
        for (int i = 'a'; i <= 'z'; ++i) {
            if (arr[i] > 1) {
                is_able = false;
                break;
            }
        }

        if (is_able) {
            cout << s << "\n";
        }
    }

    return 0;
}