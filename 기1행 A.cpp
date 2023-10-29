#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int result = 0;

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
    int result = 1;
    string temp = s;
    for (int i = 1; i < n; ++i) {
        bool is_able = true;
        int add_index = 0;
        for (int j = 0; j < n; ++j) {
            if (i + j >= temp.size()) break;
            if (temp[i + j] != s[j]) {
                is_able = false;
                break;
            }
            add_index += 1;
        }
        if (is_able) {
            temp += s.substr(add_index);
            result += 1;
        }
    }
    // cout << temp << "\n";
    cout << result << "\n";

    return 0;
}