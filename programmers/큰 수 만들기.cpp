#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

string solution(string number, int k) {
    string& s = number;
    int cnt = 0;

    stack<char> st;
    st.push(s[0]);
    int idx = 1;

    while (cnt < k && idx < s.size()) {
        while (!st.empty() && cnt < k && st.top() < s[idx]) {
            st.pop();
            cnt += 1;
        }

        st.push(s[idx]);
        idx += 1;
    }

    while (idx < s.size()) {
        st.push(s[idx]);
        idx += 1;
    }

    while (cnt < k) {
        st.pop();
        cnt += 1;
    }

    string result;
    while (!st.empty()) {
        result += st.top();
        st.pop();
    }
    reverse(result.begin(), result.end());
    return result;
}
