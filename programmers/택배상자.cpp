#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(vector<int> order) {
    vector<int> arr(order.size());
    int idx = 1;
    for (int i : order) {
        arr[i - 1] = idx;
        idx += 1;
    }

    stack<int> st;
    int result = 0;
    int current = 1;
    for (int i : arr) {
        st.push(i);

        while (!st.empty() && st.top() == current) {
            st.pop();
            result += 1;
            current += 1;
        }
    }
    return result;
}
