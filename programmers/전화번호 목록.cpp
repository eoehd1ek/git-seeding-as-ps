#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool solution(vector<string> phone_book) {
    set<string> st;
    for (const string& s : phone_book) {
        for (int i = 1; i < s.size(); ++i) {
            string sub = s.substr(0, i);
            st.insert(sub);
        }
    }

    for (const string& s : phone_book) {
        if (st.find(s) != st.end()) {
            return false;
        }
    }
    return true;
}
