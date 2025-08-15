#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_index(char c) {
    return c - 'a';
}

vector<int> sub(const vector<int>& a, const vector<int>& b) {
    vector<int> result = a;
    for (int i = 0; i < a.size(); ++i) {
        result[i] -= b[i];
    }
    return result;
}

vector<vector<int>> get_alpha_sum(const string& s) {
    const int n = s.size();
    vector<vector<int>> result = vector<vector<int>>(n + 1, vector<int>(26));
    for (int i = 0; i < n; ++i) {
        result[i + 1] = result[i];
        result[i + 1][get_index(s[i])] += 1;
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

    string s;
    cin >> s;
    vector<vector<int>> sum = get_alpha_sum(s);

    int q;
    cin >> q;
    while (q-- > 0) {
        int a, b, c, d;
        cin >> a >> b >> c >> d;
        vector<int> first = sub(sum[b], sum[a - 1]);
        vector<int> second = sub(sum[d], sum[c - 1]);

        string result = "DA";
        for (int i = 0; i < first.size(); ++i) {
            if (first[i] != second[i]) {
                result = "NE";
                break;
            }
        }
        cout << result << "\n";
    }

    return 0;
}
