#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> get_fail(const string& s) {
    vector<int> fail(s.size());
    for (int i = 1, j = 0; i < s.size(); ++i) {
        while (j > 0 && s[i] != s[j]) {
            j = fail[j - 1];
        }
        if (s[i] == s[j]) {
            fail[i] = ++j;
        }
    }
    return fail;
}

int kmp(const string& s, const string& f) {
    vector<int> fail = get_fail(f);
    int result = 0;
    for (int i = 0, j = 0; i < s.size(); ++i) {
        while (j > 0 && s[i] != f[j]) {
            j = fail[j - 1];
        }
        if (s[i] == f[j]) {
            if (j == f.size() - 1) {
                result += 1;
                j = 0;
            } else {
                ++j;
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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        string a, b;
        cin >> a >> b;
        int k = kmp(a, b);
        int result = a.size() - k * b.size() + k;
        cout << result << "\n";
    }

    return 0;
}