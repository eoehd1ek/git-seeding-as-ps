#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_digit(char c) {
    int result = c - '0';
    if (isalpha(c)) {
        result = c - 'A' + 10;
    }
    return result;
}

char get_char(int n) {
    int result = n + '0';
    if (n >= 10) {
        result = n - 10 + 'A';
    }
    return result;
}

int get_decimal(const string& s, int base) {
    int result = 0;
    for (int i = 0; i < s.size(); ++i) {
        result += get_digit(s[s.size() - i - 1]) * pow(base, i);
    }
    return result;
}

string get_int(int decimal, int base) {
    string result;
    while (decimal > 0) {
        char c = get_char(decimal % base);
        result.insert(result.begin(), c);
        decimal /= base;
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

    string s;
    int a, b;
    while (cin >> s >> a >> b) {
        int decimal = get_decimal(s, a);
        string result = get_int(decimal, b);
        cout << setfill(' ') << setw(7) << right;
        if (result.size() > 7) {
            cout << "ERROR";
        } else {
            cout << result;
        }
        cout << "\n";
    }
    
    return 0;
}