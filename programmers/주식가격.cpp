#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> solution(vector<int> prices) {
    vector<int> result(prices.size());
    stack<pair<int, int>> st;
    for (int i = 0; i < prices.size(); ++i) {
        while (!st.empty() && st.top().first > prices[i]) {
            result[st.top().second] = i - st.top().second;
            st.pop();
        }
        st.push({prices[i], i});
    }

    while (!st.empty()) {
        pair<int, int> top = st.top();
        st.pop();

        result[top.second] = prices.size() - top.second - 1;
    }

    return result;
}
