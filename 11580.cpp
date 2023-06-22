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
    string s;
    cin >> s;
    map<char, pair<int, int>> mp;
    mp['S'] = {-1, 0};
    mp['N'] = {1, 0};
    mp['W'] = {0, -1};
    mp['E'] = {0, 1};

    vector<vector<bool>> arr(3000, vector<bool>(3000));
    int i = 1500;
    int j = 1500;
    arr[i][j] = true;
    for (char c : s) {
        const auto& p = mp[c];
        i += p.first;
        j += p.second;
        arr[i][j] = true;
    }

    int result = 0;
    for (int i = 0; i < arr.size(); ++i) {
        result += accumulate(arr[i].begin(), arr[i].end(), 0);
    }
    cout << result << "\n";

    return 0;
}