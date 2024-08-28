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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n, timeout;
        cin >> n >> timeout;

        map<string, int> user_session;
        set<string> user_set;
        int result = 0;
        for (int i = 0; i < n; ++i) {
            int h, m;
            char deli;
            cin >> h >> deli >> m;
            const int time = h * 60 + m;

            string s;
            cin >> s;
            if (s == "SERVER") {
                string restart;
                cin >> restart;
                user_session.clear();
            } else if (s == "USER") {
                string name, action;
                cin >> name >> action;

                if (action == "LOG_IN") {
                    user_set.insert(name);
                    user_session[name] = time;
                    int cnt = 0;
                    for (const auto& it : user_session) {
                        if (time - it.second >= timeout) continue;
                        cnt += 1;
                    }
                    result = max(result, cnt);
                } else if (action == "LOG_OUT") {
                    user_session.erase(name);
                    int cnt = 0;
                    for (const auto& it : user_session) {
                        if (time - it.second >= timeout) continue;
                        cnt += 1;
                    }
                    result = max(result, cnt);
                }
            }
        }
        cout << user_set.size() << " " << result << "\n";
    }

    return 0;
}