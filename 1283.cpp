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
    cin.ignore();
    vector<string> result(n);
    vector<bool> visited(129);
    for (int i = 0; i < n; ++i) {
        string s;
        getline(cin, s);

        // 단어들 첫 글자 체크
        stringstream ss(s);
        string token;
        string candidate;
        bool is_selected = false;
        while (getline(ss, token, ' ')) {
            char c = tolower(token[0]);
            if (!is_selected && !visited[c]) {
                visited[c] = true;
                is_selected = true;
                token.insert(token.begin(), '[');
                token.insert(token.begin() + 2, ']');
            }
            candidate += token + " ";
        }
        if (is_selected) {
            result[i] = candidate;
            continue;
        }

        // 왼쪽에서 하니씩
        for (int j = 0; j < s.size(); ++j) {
            if (!isalnum(s[j])) continue;
            char c = tolower(s[j]);
            if (!visited[c]) {
                visited[c] = true;
                s.insert(s.begin() + j, '[');
                s.insert(s.begin() + j + 2, ']');
                break;
            }
        }
        result[i] = s;
    }
    for (const string& s : result) {
        cout << s << "\n";
    }

    return 0;
}