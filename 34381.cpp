#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<pair<int, int>> xy{
    {1, 2},
    {-1, 2},
    {1, -2},
    {-1, -2},
    {2, 1},
    {-2, 1},
    {2, -1},
    {-2, -1},
};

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

    string first = "abcdefgh";
    string second = "12345678";
    int start_x = first.find(s[0]);
    int start_y = second.find(s[1]);

    vector<string> result;
    for (const pair<int, int>& p : xy) {
        int next_x = start_x + p.first;
        int next_y = start_y + p.second;

        if (next_x < 0 || next_x >= 8 || next_y < 0 || next_y >= 8) {
            continue;
        }

        string candidate = string("") + first[next_x] + second[next_y];
        result.push_back(candidate);
    }

    sort(result.begin(), result.end());
    for (const string& ret : result) {
        cout << ret << "\n";
    }

    return 0;
}
