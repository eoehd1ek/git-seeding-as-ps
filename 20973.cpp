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

    string s;
    cin >> s;

    vector<int> arr(129);
    for (int i = 0; i < s.size(); ++i) {
        arr[s[i]] = i + 1;
    }

    string f;
    cin >> f;
    int result = 1;
    int currnet = 0;
    for (char c : f) {
        int next = arr[c];
        if (currnet >= next) {
            result += 1;
        }
        currnet = next;
    }
    cout << result << "\n";

    return 0;
}