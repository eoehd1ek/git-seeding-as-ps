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

    vector<int> index(129);
    index['A'] = 1;
    index['2'] = 2;
    index['3'] = 3;
    index['4'] = 4;
    index['5'] = 5;
    index['6'] = 6;
    index['7'] = 7;
    index['8'] = 8;
    index['9'] = 9;
    index['T'] = 10;
    index['J'] = 11;
    index['Q'] = 12;
    index['K'] = 13;

    while (true) {
        vector<deque<string>> q(14);
        for (int i = 0; i < 4; ++i) {
            for (int j = 13; j >= 1; --j) {
                string s;
                cin >> s;
                if (s == "#") return 0;
                q[j].push_back(s);
            }
        }

        int i = 13;
        string last_top = q[i].front();
        int pop_cnt = 0;
        while (true) {
            if (q[i].empty()) break;
            pop_cnt += 1;
            const string top = q[i].front();
            q[i].pop_front();
            i = index[top[0]];
            last_top = top;
        }

        cout << setw(2) << setfill('0') << pop_cnt << "," << last_top << "\n";
    }

    return 0;
}