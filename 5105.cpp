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

    while (true) {
        string s;
        getline(cin, s);
        stringstream ss(s);
        string token;
        ss >> token;
        if (token == "#") break;
        int current = stoi(token);
        vector<string> cmd;
        while (ss >> token) {
            cmd.push_back(token);
        }

        vector<bool> visited(21);
        visited[current] = true;
        bool is_able = true;
        for (const string& c : cmd) {
            int move_amount = stoi(c.substr(1));
            if (c[0] == 'U') {
                int next = current + move_amount;
                if (next > 20 || visited[next]) {
                    is_able = false;
                    break;
                }
                visited[next] = true;
                current = next;
            } else {
                // down
                int next = current - move_amount;
                if (next < 1 || visited[next]) {
                    is_able = false;
                    break;
                }
                visited[next] = true;
                current = next;
            }
        }

        if (!is_able) {
            cout << "illegal\n";
            continue;
        }

        int sum = accumulate(visited.begin(), visited.end(), 0);
        if (sum == 20) {
            cout << "none\n";
            continue;
        }

        for (int i = 1; i <= 20; ++i) {
            if (visited[i]) continue;
            cout << i << " ";
        }
        cout << "\n";
    }

    return 0;
}