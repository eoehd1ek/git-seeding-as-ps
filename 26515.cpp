#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

void print_bin(__int8_t a) {
    cout << (int)a << " = ";
    for (int i = 7; i >= 0; --i) {
        cout << ((a >> i) & 1);
    }
    cout << "\n";
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int tc;
    cin >> tc;
    cin.ignore();
    while (tc-- > 0) {
        string s;
        getline(cin, s);
        stringstream ss(s);
        string token;
        string result;
        while (getline(ss, token, ' ')) {
            char c = (char)stoi(token);
            if (isalpha(c)) {
                result += tolower(c);
            } else {
                result += "-";
            }
        }
        if (!result.empty()) {
            result = result.substr(1) + result[0];
        }
        result += "ay";
        cout << result << "\n";
    }

    return 0;
}