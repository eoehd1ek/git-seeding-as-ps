#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

map<string, int> freq;

bool compare(const string& a, const string& b) {
    if (freq[a] != freq[b]) {
        return freq[a] > freq[b];
    }
    if (a.size() != b.size()) {
        return a.size() > b.size();
    }
    return a < b;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, m;
    cin >> n >> m;
    vector<string> arr;
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        if (s.size() < m) continue;
        arr.push_back(s);
        freq[s] += 1;
    }

    sort(arr.begin(), arr.end());
    arr.erase(unique(arr.begin(), arr.end()), arr.end());
    sort(arr.begin(), arr.end(), compare);

    for (const string& i : arr) {
        cout << i << "\n";
    }

    return 0;
}