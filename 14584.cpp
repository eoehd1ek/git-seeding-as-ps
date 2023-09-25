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
    int n;
    cin >> n;
    vector<string> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    string result;
    for (int i = 0; i < 26; ++i) {
        string candi;
        for (char c : s) {
            char next = ((c - 'a' + i) % 26) + 'a';
            candi += next;
        }
        for (const string& de : arr) {
            if (candi.find(de) != string::npos) {
                result = candi;
                break;
            }
        }
        if (!result.empty()) break;
    }
    cout << result << "\n";

    return 0;
}