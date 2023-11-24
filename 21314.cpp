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
    cin >> s;

    string result_low;
    int m_cnt = 0;
    if (s[0] == 'M') {
        m_cnt = 1;
    } else {
        result_low += "5";
    }
    for (int i = 1; i < s.size(); ++i) {
        char c = s[i];
        if (c == 'M') {
            m_cnt++;
        } else {
            if (m_cnt != 0) {
                result_low += "1" + string(m_cnt - 1, '0');
            }
            result_low += "5";
            m_cnt = 0;
        }
    }
    if (m_cnt != 0) {
        result_low += "1" + string(m_cnt - 1, '0');
    }

    string result_high;
    m_cnt = 0;
    if (s[0] == 'M') {
        m_cnt = 1;
    } else {
        result_high += "5";
    }
    for (int i = 1; i < s.size(); ++i) {
        char c = s[i];
        if (c == 'M') {
            m_cnt += 1;
        } else {
            if (m_cnt != 0) {
                result_high += "5" + string(m_cnt, '0');
            } else {
                result_high += "5";
            }
            m_cnt = 0;
        }
    }
    result_high += string(m_cnt, '1');

    cout << result_high << "\n"
         << result_low << "\n";

    return 0;
}
