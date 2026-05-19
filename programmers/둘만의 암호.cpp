#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

char get_char(char c, int index, const vector<bool>& is_skip) {
    int left = index;
    char result = c;
    while (left > 0) {        
        result += 1;
        left -= 1;
        if (result > 'z') result = 'a';
        
        if (is_skip[result]) {
            left += 1;
        }
    }
    return result;
}

string solution(string s, string skip, int index) {
    vector<bool> is_skip(129);
    for (char c : skip) {
        is_skip[c] = true;
    }

    string result;
    for (char c : s) {
        char next = get_char(c, index, is_skip);
        result += next;
    }
    return result;
}
