#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

char shift(char c, int distance) {
    if (islower(c)) {
        int base = c - 'a';
        base = (base + distance) % 26;
        char result = base + 'a';
        return result;
    } else if (isupper(c)) {
        int base = c - 'A';
        base = (base + distance) % 26;
        char result = base + 'A';
        return result;
    }
    return c;
}

string solution(string s, int n) {
    string result;
    for (char c : s) {
        result += shift(c, n);
    }
    return result;
}
