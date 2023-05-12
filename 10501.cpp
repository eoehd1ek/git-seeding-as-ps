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

    vector<string> arr;
    string s;
    int max_length = 0;
    while (getline(cin, s)) {
        arr.push_back(s);
        max_length = max(max_length, (int)s.size());
    }

    int result = 0;
    for (int i = 0; i < arr.size() - 1; ++i) {
        const string& s = arr[i];
        result += (max_length - s.size()) * (max_length - s.size());
    }
    cout << result << "\n";

    return 0;
}