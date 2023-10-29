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

    for (int i = 1; i < arr.size(); ++i) {
        cout << arr[0];
        for (int j = arr[i].size() - 2; j >= 0; --j) {
            if (arr[i][j] == '&' || arr[i][j] == '*') {
                cout << arr[i][j];
            } else if (arr[i][j] == ']') {
                cout << "[]";
                j -= 1;
            } else {
                cout << " " << arr[i].substr(0, j + 1);
                break;
            }
        }
        cout << ";\n";
    }

    return 0;
}