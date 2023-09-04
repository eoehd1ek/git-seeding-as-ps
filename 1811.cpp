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
        string a;
        cin >> a;
        if (a == "#") break;

        string b;
        cin >> b;
        a.insert(a.begin(), ' ');
        a.push_back(' ');
        b.insert(b.begin(), ' ');
        b.push_back(' ');

        vector<bool> first_visited(a.size());
        vector<bool> second_visited(b.size());

        int black = 0;
        for (int i = 1; i < b.size() - 1; ++i) {
            if (a[i] == b[i]) {
                first_visited[i] = true;
                second_visited[i] = true;
                black += 1;
            }
        }
        int grey = 0;
        for (int i = 1; i < b.size() - 1; ++i) {
            if (second_visited[i]) continue;

            if (!first_visited[i - 1] && a[i - 1] == b[i]) {
                first_visited[i - 1] = true;
                second_visited[i] = true;
                grey += 1;
            } else if (!first_visited[i + 1] && a[i + 1] == b[i]) {
                first_visited[i + 1] = true;
                second_visited[i] = true;
                grey += 1;
            }
        }

        vector<int> first(129);
        vector<int> second(129);
        for (int i = 1; i < a.size() - 1; ++i) {
            if (!first_visited[i]) {
                first[a[i]] += 1;
            }
            if (!second_visited[i]) {
                second[b[i]] += 1;
            }
        }
        int white = 0;
        for (int i = 0; i < 129; ++i) {
            white += min(first[i], second[i]);
        }

        cout << b.substr(1, b.size() - 2) << ": " << black << " black, " << grey << " grey, " << white << " white"
             << "\n";
    }

    return 0;
}