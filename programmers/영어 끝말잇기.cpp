#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> solution(int n, vector<string> words) {
    int round = 0;
    int idx = 1;
    char last = words.front().back();
    set<string> st;
    st.insert(words.front());
    for (int i = 1; i < words.size(); ++i) {
        const string& s = words[i];
        if (s.front() != last || st.find(s) != st.end()) {
            return {idx + 1, round + 1};
        }

        st.insert(s);
        last = s.back();
        idx += 1;
        if (idx >= n) {
            idx %= n;
            round += 1;
        }
    }

    return {0, 0};
}
