#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

string rstrip(const string& s) {
    size_t end = s.find_last_not_of(" \t\r\n");
    return (end == string::npos) ? "" : s.substr(0, end + 1);
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    vector<int> arr(129);
    for (int i = 0; i < 4; ++i) {
        string s;
        getline(cin, s);

        for (char c : s) {
            arr[c] += 1;
        }
    }

    int high = *max_element(arr.begin() + 'A', arr.begin() + 'Z' + 1);
    for (int level = high; level >= 1; --level) {
        string line;
        for (int i = 'A'; i <= 'Z'; ++i) {
            if (arr[i] >= level) {
                line += "*";
            } else {
                line += " ";
            }
            line += " ";
        }
        cout << rstrip(line) << "\n";
    }

    string line;
    for (int i = 'A'; i <= 'Z'; ++i) {
        line += (char)i;
        line += " ";
    }
    cout << rstrip(line) << "\n";

    return 0;
}
