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
    getline(cin, s);
    stringstream ss(s);
    string token;
    vector<string> arr;
    while (getline(ss, token, ' ')) {
        arr.push_back(token);
    }

    string k;
    cin >> k;

    int result = 0;
    for (const string& i : arr) {
        string sub = i.substr(0, k.size());
        if (sub == k && i != k) {
            result += 1;
        }
    }
    cout << result << "\n";

    return 0;
}