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

    vector<string> arr(129);
    for (int i = 'a'; i <= 'z'; ++i) {
        string convert = to_string(i - 'a' + 1);
        if (convert.size() == 1) {
            convert = "0" + convert;
        }
        arr[i] = convert;
    }

    for (int i = 'A'; i <= 'Z'; ++i) {
        string convert = to_string(i - 'A' + 27);
        arr[i] = convert;
    }

    for (int i = '0'; i <= '9'; ++i) {
        string convert = "#" + to_string(i - '0');
        arr[i] = convert;
    }

    string result;
    for (char c : s) {
        if (arr[c] != "") {
            result += arr[c];
        } else {
            result += c;
        }
    }
    cout << result << "\n";

    return 0;
}