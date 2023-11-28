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
                j = fail[j - 1];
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
    cin.ignore();
    while (tc-- > 0) {
        string s;
        getline(cin, s);

        int result = 0;
        stringstream ss(s);
        string token;
        string prev;
        while (getline(ss, token, ' ')) {
            bool is_count = false;
            is_count = (token == "u" || token == "ur");
            if (kmp(token, "lol") > 0) {
                is_count = true;
            }
            if (token == "of" && (prev == "should" || prev == "would")) {
                is_count = true;
            }
            prev = token;
            result += is_count;
        }
        result *= 10;
        cout << result << "\n";
    }

    return 0;
}