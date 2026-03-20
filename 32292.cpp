#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool is_need_change(deque<char>& q) {
    if (q.size() < 3) {
        return false;
    }

    char c = q[q.size() - 1];
    char b = q[q.size() - 2];
    char a = q[q.size() - 3];

    if (a == 'A' && b == 'B' && c == 'B') {
        return true;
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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        deque<char> q;
        for (char c : s) {
            q.push_back(c);

            int cnt = 0;
            while (is_need_change(q)) {
                cnt += 1;
                q.pop_back();
                q.pop_back();
                q.pop_back();
                q.push_back('B');
            }
            for (int i = 0; i < cnt; ++i) {
                q.push_back('A');
            }
        }

        string result = string(q.begin(), q.end());
        cout << result << "\n";
    }

    return 0;
}
