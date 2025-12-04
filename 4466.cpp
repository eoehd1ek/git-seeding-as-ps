#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

char calc(char a, char b, char op) {
    bool va = (a == 't');
    bool vb = (b == 't');
    bool vr;
    if (op == '&') {
        vr = va & vb;
    } else if (op == '|') {
        vr = va | vb;
    }
    return vr ? 't' : 'f';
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
    for (int cutc = 1; cutc <= tc; ++cutc) {
        string s;
        getline(cin, s);

        char expected = s.back();

        stack<char> st;
        string postfix;
        for (char c : s) {
            if (c == ' ' || c == '=') break;

            if (c == '(' || c == '!') {
                st.push(c);
            } else if (c == ')') {
                while (!st.empty() && st.top() != '(') {
                    postfix += st.top();
                    st.pop();
                }
                st.pop();
            } else if (c == 't' || c == 'f') {
                postfix += c;
            } else if (c == '&' || c == '|') {
                while (!st.empty() && st.top() != '(') {
                    postfix += st.top();
                    st.pop();
                }
                st.push(c);
            }
        }
        while (!st.empty()) {
            postfix += st.top();
            st.pop();
        }

        stack<char> eval_st;
        for (char c : postfix) {
            if (c == 't' || c == 'f') {
                eval_st.push(c);
            } else if (c == '!') {
                char first = eval_st.top();
                eval_st.pop();
                char res = (first == 't') ? 'f' : 't';
                eval_st.push(res);
            } else if (c == '&' || c == '|') {
                char second = eval_st.top();
                eval_st.pop();
                char first = eval_st.top();
                eval_st.pop();
                char res = calc(first, second, c);
                eval_st.push(res);
            }
        }

        string result = "Good brain";
        if (eval_st.top() != expected) {
            result = "Bad brain";
        }
        cout << cutc << ": " << result << "\n";
    }

    return 0;
}
