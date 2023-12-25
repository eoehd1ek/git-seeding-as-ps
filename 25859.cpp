#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool compare(const pair<int, char>& a, const pair<int, char>& b) {
    if (a.first == b.first) return a.second < b.second;
    return a.first > b.first;
}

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
    vector<int> arr(129);
    for (char c : s) {
        arr[c] += 1;
    }

    vector<pair<int, char>> arr2;
    for (int i = 0; i < 129; ++i) {
        if (arr[i] == 0) continue;
        arr2.push_back({arr[i], i});
    }
    sort(arr2.begin(), arr2.end(), compare);

    for (const auto& p : arr2) {
        for (int i = 0; i < p.first; ++i) {
            cout << p.second;
        }
    }
    cout << "\n";

    return 0;
}