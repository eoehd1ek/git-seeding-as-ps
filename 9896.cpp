#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

string get_gray_code(const string& s) {
    string result;
    string shift = s;
    shift.insert(shift.begin(), '0');
    for (int i = 0; i < s.size(); ++i) {
        result.push_back((s[i] - '0') ^ (shift[i] - '0') + '0');
    }
    return result;
}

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
    string result = get_gray_code(s);
    cout << result << "\n";

    return 0;
}