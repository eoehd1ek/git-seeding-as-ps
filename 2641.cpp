#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

string direction_reverse(const string& s) {
    string result;
    for (char c : s) {
        if (c == '1') {
            result += '3';
        } else if (c == '2') {
            result += '4';
        } else if (c == '3') {
            result += '1';
        } else if (c == '4')
            result += '2';
    }
    reverse(result.begin(), result.end());
    return result;
}

vector<int> get_fail(const string& s) {
    const int n = s.size();
    vector<int> fail(n);
    for (int i = 1, j = 0; i < n; ++i) {
        while (j > 0 && s[i] != s[j]) j = fail[j - 1];
        if (s[i] == s[j]) fail[i] = ++j;
    }
    return fail;
}

bool kmp(const string& s, const string& f) {
    vector<int> fail = get_fail(f);
    const int n = s.size();
    for (int i = 0, j = 0; i < n; ++i) {
        while (j > 0 && s[i] != f[j]) j = fail[j - 1];
        if (s[i] == f[j]) {
            if (j == f.size() - 1)
                return true;
            else
                ++j;
        }
    }
    return false;
}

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
    for (int i = 0; i < n; ++i) {
        char c;
        cin >> c;
        s += c;
    }

    int m;
    cin >> m;
    vector<string> result;
    for (int i = 0; i < m; ++i) {
        string f;
        for (int j = 0; j < n; ++j) {
            char c;
            cin >> c;
            f += c;
        }
        if (!kmp(s + s, f) && !kmp(s + s, direction_reverse(f))) continue;
        result.push_back(f);
    }

    cout << result.size() << "\n";
    for (const string& r : result) {
        for (char c : r) {
            cout << c << " ";
        }
        cout << "\n";
    }

    return 0;
}
