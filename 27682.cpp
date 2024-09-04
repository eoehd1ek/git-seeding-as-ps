#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool compare(const string& a, const string& b) {
    return a.size() < b.size();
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

        vector<string> candidate;
        // 엔터 치고 비번 입력
        candidate.push_back("*" + a + "*");

        // 틀린거 지우고 비번 입력
        int match_len = 0;
        for (match_len = 0; match_len < b.size(); ++match_len) {
            if (a[match_len] != b[match_len]) break;
        }
        string s = string(b.size() - match_len, '<') + a.substr(match_len) + "*";
        candidate.push_back(s);

        sort(candidate.begin(), candidate.end(), compare);
        cout << candidate[0] << "\n";
        // cout << candidate[1] << "\n\n";
    }

    return 0;
}