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

    vector<string> arr{
        "",
        "`1234567890-=",
        "QWERTYUIOP[]\\",
        "ASDFGHJKL;'",
        "ZXCVBNM,./",
        " "};

    for (char c : s) {
        int result = 0;
        for (int i = 1; i <= 5; ++i) {
            const string& x = arr[i];
            if (x.find(c) != string::npos) {
                result = i;
                break;
            }
        }
        cout << result;
    }
    cout << "\n";

    return 0;
}