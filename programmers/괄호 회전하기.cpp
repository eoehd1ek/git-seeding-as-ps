#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int check_complete(const string& s) {
    map<char, int> mp;
    mp['('] = 1;
    mp[')'] = -1;
    mp['{'] = 2;
    mp['}'] = -2;
    mp['['] = 3;
    mp[']'] = -3;

    stack<int> st;
    for (char c : s) {
        const int value = mp[c];
        if (value > 0) {
            st.push(value);
        } else {
            if (st.empty() || st.top() != -value) {
                return false;
            }
            st.pop();
        }
    }
    return st.empty();
}

int solution(string s) {
    int result = 0;
    for (int i = 0; i < s.size(); ++i) {
        string current = s.substr(i) + s.substr(0, i);
        result += check_complete(current);
    }
    return result;
}
