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

    map<string, string> mp;
    mp["aespa"] = "a";
    mp["baekjoon"] = "b";
    mp["cau"] = "c";
    mp["debug"] = "d";
    mp["edge"] = "e";
    mp["firefox"] = "f";
    mp["golang"] = "g";
    mp["haegang"] = "h";
    mp["iu"] = "i";
    mp["java"] = "j";
    mp["kotlin"] = "k";
    mp["lol"] = "l";
    mp["mips"] = "m";
    mp["null"] = "n";
    mp["os"] = "o";
    mp["python"] = "p";
    mp["query"] = "q";
    mp["roka"] = "r";
    mp["solvedac"] = "s";
    mp["tod"] = "t";
    mp["unix"] = "u";
    mp["virus"] = "v";
    mp["whale"] = "w";
    mp["xcode"] = "x";
    mp["yahoo"] = "y";
    mp["zebra"] = "z";

    string s;
    cin >> s;

    string result;
    bool is_error = false;
    int i = 0;
    while (i < s.size()) {
        bool is_not_find = true;
        for (auto it : mp) {
            string sub = s.substr(i, it.first.size());
            if (sub == it.first) {
                result += it.second;
                is_not_find = false;
                i += it.first.size();
                break;
            }
        }
        if (is_not_find) {
            is_error = true;
            break;
        }
    }

    if (is_error) {
        cout << "ERROR!";
    } else {
        cout << "It's HG!"
             << "\n";
        cout << result;
    }
    cout << "\n";

    return 0;
}