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

    vector<int> arr;
    string num;
    if (isdigit(s[0])) {
        num += s[0];
    }
    for (int i = 1; i < s.size(); ++i) {
        if (isdigit(s[i])) {
            num += s[i];
        } else {
            if (num.size() > 0 && num.size() <= 6) {
                arr.push_back(stoi(num));
            }
            num = "";
        }
    }
    if (num.size() > 0 && num.size() <= 6) {
        arr.push_back(stoi(num));
    }

    ll result = 0;
    if (arr.size() >= 2) {
        for (int i : arr) {
            result += i;
            // cout << i << "\n";
        }
    }
    cout << result << "\n";

    return 0;
}