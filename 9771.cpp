#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> get_fail(const string &s) {
    vector<int> fail(s.size());
    for (int i = 1, j = 0; i < s.size(); i++) {
        while (j > 0 && s[i] != s[j]) {
            j = fail[j - 1];
        }
        if (s[i] == s[j]) {
            fail[i] = ++j;
        }
    }
    return fail;
}

int kmp(const string &s, const string &target) {
    vector<int> fail = get_fail(target);
    int result = 0;
    for (int i = 0, j = 0; i < s.size(); i++) {
        while (j > 0 && s[i] != target[j]) {
            j = fail[j - 1];
        }
        if (s[i] == target[j]) {
            if (j == target.size() - 1) {
                result++;
                j = fail[j - 1];
            } else {
                j++;
            }
        }
    }
    return result;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    string target;
    getline(cin, target);

    string s;
    int result = 0;
    while (getline(cin, s)) {
        result += kmp(s, target);
    }
    cout << result << "\n";

    return 0;
}