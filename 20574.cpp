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

    int a, b;
    cin >> a >> b;

    char first;
    int second;
    cin >> first >> second;
    // cout << first << " " << second << "\n";

    int first_index = first - 'a';
    int second_index = second - 1;

    set<pair<int, int>> result;
    for (int i : {1, -1}) {
        for (int j : {1, -1}) {
            int x = first_index + (a * i);
            int y = second_index + (b * j);
            if (x < 0 || x >= 8) continue;
            if (y < 0 || y >= 8) continue;
            result.insert({x, y});
        }

        for (int j : {1, -1}) {
            int x = first_index + (b * i);
            int y = second_index + (a * j);
            if (x < 0 || x >= 8) continue;
            if (y < 0 || y >= 8) continue;
            result.insert({x, y});
        }
    }
    cout << result.size() << "\n";
    for (const pair<int, int>& p : result) {
        cout << (char)(p.first + 'a') << p.second + 1 << " ";
    }

    return 0;
}